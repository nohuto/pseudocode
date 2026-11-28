/*
 * XREFs of ?_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180486EB0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x1800A4344 (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1800A456C (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSDropTarget::_FilterOlePackage(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        char a3,
        int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  unsigned int v10; // edi
  __int64 v11; // rcx
  char *v12; // rax
  const GUID *v13; // rdx
  int DefaultEffect; // eax
  unsigned int v16; // [rsp+30h] [rbp-50h]
  __int16 v17; // [rsp+40h] [rbp-40h] BYREF
  int v18; // [rsp+42h] [rbp-3Eh]
  __int16 v19; // [rsp+46h] [rbp-3Ah]
  __int64 v20; // [rsp+48h] [rbp-38h]
  int v21; // [rsp+50h] [rbp-30h]
  int v22; // [rsp+54h] [rbp-2Ch]
  __int64 v23; // [rsp+58h] [rbp-28h]
  STGMEDIUM hMem; // [rsp+60h] [rbp-20h] BYREF

  v10 = 1;
  if ( a6 )
    *a6 = 0;
  v11 = *((_QWORD *)this + 8);
  v17 = word_180723EEC;
  v18 = 0;
  v19 = 0;
  v20 = 0LL;
  v21 = 1;
  v22 = -1;
  v23 = 1LL;
  memset(&hMem, 0, sizeof(hMem));
  if ( v11 && (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v11 + 24LL))(v11, &v17, &hMem) >= 0 )
  {
    v12 = (char *)GlobalLock(hMem.hBitmap);
    if ( v12 )
    {
      if ( IsEqualGUID(&rguid1, (const GUID *)(v12 + 4)) || IsEqualGUID(&stru_1806788F8, v13) )
      {
        DefaultEffect = 0;
        if ( a6 )
        {
          DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, a4 & 3, a4, 1u);
          *a6 = DefaultEffect;
        }
        CFSDropTarget::_AddVerbs(a5, a4 & 3, DefaultEffect, 0xEu, 0xFu, 0, v16, a7);
        v10 = 0;
      }
      GlobalUnlock(hMem.hBitmap);
    }
    ReleaseStgMedium(&hMem);
  }
  return v10;
}
