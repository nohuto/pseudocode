/*
 * XREFs of ?_StreamInCallback@CRTFPreviewHandler@@CAK_KPEAEJPEAJ@Z @ 0x1802B12A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRTFPreviewHandler::_StreamInCallback(__int64 a1, unsigned __int8 *a2, unsigned int a3, int *a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbp
  int v8; // ecx
  int v9; // eax
  int v11; // [rsp+20h] [rbp-58h] BYREF

  *a4 = 0;
  v4 = -1;
  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 )
  {
    if ( *(_DWORD *)(a1 + 44) >= 0x20000u )
      goto LABEL_6;
    v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *, _QWORD, int *))(*(_QWORD *)v5 + 24LL))(
           *(_QWORD *)(a1 + 96),
           a2,
           a3,
           &v11);
    if ( v8 >= 0 )
    {
      v9 = v11;
      *(_DWORD *)(a1 + 44) += v11;
      v4 = 0;
      *a4 = v9;
    }
    if ( v8 )
LABEL_6:
      SafeRelease<IShellItemArray>((__int64 *)(a1 + 96));
  }
  return v4;
}
