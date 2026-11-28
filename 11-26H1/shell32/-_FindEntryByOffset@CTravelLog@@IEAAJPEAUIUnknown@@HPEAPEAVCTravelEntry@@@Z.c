/*
 * XREFs of ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x180124C30
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x1800A51E0 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x180124B70 (-GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x18027C840 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?DeleteIndexEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180457D40 (-DeleteIndexEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z @ 0x1804581D0 (-GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelLog::_FindEntryByOffset(
        CTravelLog *this,
        struct IUnknown *a2,
        int a3,
        struct CTravelEntry **a4)
{
  __int64 v4; // rdi
  int v6; // r14d
  BOOL v8; // esi
  bool v10; // zf
  struct IUnknownVtbl *v11; // rax
  int v12; // ebx
  BOOL v13; // ebx
  __int64 v14; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  int v16; // ebx
  BOOL v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF

  v4 = *((_QWORD *)this + 5);
  v6 = a3;
  v8 = 1;
  if ( a3 < 0 )
  {
    while ( v4 )
    {
      v4 = *(_QWORD *)(v4 + 120);
      if ( v4 )
      {
        v10 = *(_DWORD *)(v4 + 36) == 2;
        v20 = 0LL;
        v17 = 0;
        if ( !v10 || v8 )
        {
          lpVtbl = a2->lpVtbl;
          v19 = 0LL;
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                 a2,
                 &GUID_0ad364ce_adcb_11d3_8269_00805fc732c0,
                 &v19) >= 0 )
          {
            v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v19 + 32LL))(
                    v19,
                    *(unsigned int *)(v4 + 72),
                    *(_QWORD *)(v4 + 40),
                    &v20);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            if ( v16 >= 0 )
              v17 = 1;
          }
        }
        v18 = v20;
        v20 = 0LL;
        if ( v18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        if ( v17 )
        {
          ++v6;
          v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
        }
      }
      if ( !v6 )
        goto LABEL_6;
    }
  }
  else if ( a3 <= 0 )
  {
LABEL_6:
    if ( v4 )
    {
      *a4 = (struct CTravelEntry *)v4;
      return 0LL;
    }
  }
  else
  {
    while ( v4 )
    {
      v4 = *(_QWORD *)(v4 + 128);
      if ( v4 )
      {
        v10 = *(_DWORD *)(v4 + 36) == 2;
        v19 = 0LL;
        v13 = 0;
        if ( !v10 || v8 )
        {
          v11 = a2->lpVtbl;
          v20 = 0LL;
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v11->QueryInterface)(
                 a2,
                 &GUID_0ad364ce_adcb_11d3_8269_00805fc732c0,
                 &v20) >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v20 + 32LL))(
                    v20,
                    *(unsigned int *)(v4 + 72),
                    *(_QWORD *)(v4 + 40),
                    &v19);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
            if ( v12 >= 0 )
              v13 = 1;
          }
        }
        v14 = v19;
        v19 = 0LL;
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        if ( v13 )
        {
          --v6;
          v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
        }
      }
      if ( !v6 )
        goto LABEL_6;
    }
  }
  *a4 = 0LL;
  return 2147500037LL;
}
