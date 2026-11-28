/*
 * XREFs of ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802BEFD0
 * Callers:
 *     ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ @ 0x1802BB990 (--R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CItemAncestorIterator::Next(CItemAncestorIterator *this, struct IShellItem2 **a2)
{
  char v4; // bp
  unsigned __int16 **v5; // rsi
  _WORD *v6; // rdx
  LPCITEMIDLIST *v7; // r8
  __int64 v8; // rcx
  bool v9; // zf
  unsigned __int16 *v10; // rcx
  unsigned __int16 v11; // di
  int v12; // eax
  __int64 v13; // rbx
  unsigned __int16 *v14; // rsi
  __int64 v15; // rdi
  unsigned __int16 v16; // bx
  HRESULT v17; // eax
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  __int64 v20; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( *(int *)this >= 0 )
  {
    v5 = (unsigned __int16 **)((char *)this + 16);
    v6 = (_WORD *)*((_QWORD *)this + 2);
    if ( !v6 )
    {
      *v5 = (unsigned __int16 *)*((_QWORD *)this + 1);
      v7 = (LPCITEMIDLIST *)((char *)this + 16);
LABEL_15:
      v14 = *v5;
      v15 = *v14;
      v16 = *(unsigned __int16 *)((char *)v14 + v15);
      *(unsigned __int16 *)((char *)v14 + v15) = 0;
      v17 = SHCreateItemWithParent(
              0LL,
              *((IShellFolder **)this + 3),
              *v7,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)a2);
      *(_DWORD *)this = v17;
      *(unsigned __int16 *)((char *)v14 + v15) = v16;
      return v17 >= 0;
    }
    if ( *v6 )
    {
      v8 = (unsigned __int16)*v6;
      v9 = (_WORD *)((char *)v6 + v8) == 0LL;
      v10 = (_WORD *)((char *)v6 + v8);
      *v5 = v10;
      if ( !v9 )
      {
        v11 = *v10;
        if ( *v10 )
        {
          *v10 = 0;
          v19 = 0LL;
          v12 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 3) + 40LL))(
                  *((_QWORD *)this + 3),
                  v6,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v19);
          *(_DWORD *)this = v12;
          if ( v12 >= 0 )
          {
            v13 = v19;
            if ( *((_QWORD *)this + 3) != v19 )
            {
              if ( v19 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
              v20 = *((_QWORD *)this + 3);
              *((_QWORD *)this + 3) = v13;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
              v13 = v19;
            }
            v4 = 1;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          **v5 = v11;
          if ( v4 )
          {
            v7 = (LPCITEMIDLIST *)((char *)this + 16);
            goto LABEL_15;
          }
        }
      }
    }
  }
  return v4;
}
