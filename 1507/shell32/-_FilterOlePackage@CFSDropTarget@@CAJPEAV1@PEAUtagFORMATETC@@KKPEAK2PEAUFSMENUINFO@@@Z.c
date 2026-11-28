/*
 * XREFs of ?_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180426420
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x1804247FC (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1804268C8 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 */

__int64 __fastcall CFSDropTarget::_FilterOlePackage(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  unsigned int v9; // esi
  __int64 v10; // rdi
  char *v11; // rax
  char *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  int DefaultEffect; // eax
  STGMEDIUM v18; // [rsp+48h] [rbp-39h] BYREF
  __int16 v19; // [rsp+60h] [rbp-21h] BYREF
  __int64 v20; // [rsp+68h] [rbp-19h]
  int v21; // [rsp+70h] [rbp-11h]
  int v22; // [rsp+74h] [rbp-Dh]
  int v23; // [rsp+78h] [rbp-9h]

  v9 = 1;
  if ( a6 )
    *a6 = 0;
  v10 = *((_QWORD *)this + 7);
  v22 = -1;
  v19 = word_1807125BC;
  v20 = 0LL;
  v18.tymed = 0;
  v18.hBitmap = 0LL;
  v18.pUnkForRelease = 0LL;
  v21 = 1;
  v23 = 1;
  if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v10 + 24LL))(v10, &v19, &v18) >= 0 )
  {
    v11 = (char *)GlobalLock(v18.hBitmap);
    v12 = v11;
    if ( v11 )
    {
      v13 = 196620LL - *(_QWORD *)(v11 + 4);
      if ( *(_QWORD *)(v11 + 4) == 196620LL )
        v13 = 0x46000000000000C0LL - *(_QWORD *)(v11 + 12);
      if ( !v13 )
        goto LABEL_11;
      v14 = 0x11CEC02FF20DA720LL - *(_QWORD *)(v11 + 4);
      if ( *(_QWORD *)(v12 + 4) == 0x11CEC02FF20DA720LL )
        v14 = 0x40E35A0900087B92LL - *(_QWORD *)(v12 + 12);
      if ( !v14 )
      {
LABEL_11:
        DefaultEffect = 0;
        if ( a6 )
        {
          DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, a4 & 3, a4, 1u);
          *a6 = DefaultEffect;
        }
        CFSDropTarget::_AddVerbs(a5, a4 & 3, DefaultEffect, 0xEu, 0xFu, 0, 0, a7);
        v9 = 0;
      }
      GlobalUnlock(v18.hBitmap);
    }
    ReleaseStgMedium(&v18);
  }
  return v9;
}
