/*
 * XREFs of DPA_SaveStream @ 0x18057AE1C
 * Callers:
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180559C90 (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x1805599C4 (-OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall DPA_SaveStream(HDPA hdpa, PFNDPASTREAM pfn, struct IStream *pstream, void *pvInstData)
{
  HRESULT v7; // ebx
  struct IStreamVtbl *lpVtbl; // rax
  int v9; // esi
  void **v10; // r14
  int v11; // eax
  struct IStream *v12; // rcx
  HRESULT (__stdcall *Seek)(IStream *, LARGE_INTEGER, DWORD, ULARGE_INTEGER *); // rax
  __int64 v14; // rdx
  struct _DPASTREAMINFO v16; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF

  v7 = -2147024809;
  if ( hdpa )
  {
    if ( pstream )
    {
      memset(v17, 0, 12);
      v18 = 0LL;
      v7 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))pstream->lpVtbl->Seek)(
             pstream,
             0LL,
             1LL,
             &v18);
      if ( v7 >= 0 )
      {
        lpVtbl = pstream->lpVtbl;
        LODWORD(v17[0]) = 0;
        *(_QWORD *)((char *)v17 + 4) = 1LL;
        v7 = ((__int64 (__fastcall *)(struct IStream *, _QWORD *, __int64))lpVtbl->Write)(pstream, v17, 12LL);
        if ( v7 >= 0 )
        {
          v9 = *(_DWORD *)hdpa;
          v10 = (void **)*((_QWORD *)hdpa + 1);
          v16 = 0LL;
          while ( v9 > 0 )
          {
            v16.pvItem = *v10;
            v11 = OrderItem_SaveToStream(&v16, pstream, (const struct IShellFolder2 *)pvInstData);
            v7 = v11;
            if ( v11 )
            {
              if ( v11 < 0 )
              {
                v7 = 1;
                break;
              }
            }
            else
            {
              ++v16.iPos;
            }
            --v9;
            ++v10;
          }
          v12 = pstream;
          Seek = pstream->lpVtbl->Seek;
          if ( v7 < 0 )
          {
            v14 = v18;
LABEL_16:
            ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))Seek)(v12, v14, 0LL, 0LL);
            return v7;
          }
          v19 = 0LL;
          v7 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))Seek)(pstream, 0LL, 1LL, &v19);
          if ( v7 >= 0 )
          {
            LODWORD(v17[1]) = v16.iPos;
            LODWORD(v17[0]) = v19 - v18;
            ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))pstream->lpVtbl->Seek)(
              pstream,
              v18,
              0LL,
              0LL);
            ((void (__fastcall *)(struct IStream *, _QWORD *, __int64))pstream->lpVtbl->Write)(pstream, v17, 12LL);
            v12 = pstream;
            v14 = v19;
            Seek = pstream->lpVtbl->Seek;
            goto LABEL_16;
          }
        }
      }
    }
  }
  return v7;
}
