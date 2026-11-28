/*
 * XREFs of ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z @ 0x1801FBB68
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1801F69D0 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1801FEDF8 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_Ddd @ 0x180200AB4 (WPP_SF_Ddd.c)
 */

__int64 __fastcall CCDBurn::_IsMediaBlankFromIMAPI(struct IDiscFormat2Data *a1, int *a2, int *a3)
{
  int v3; // edi
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // r8
  bool v10; // zf
  _WORD v12[2]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v13; // [rsp+34h] [rbp-34h] BYREF

  v3 = 0;
  *a2 = 0;
  *a3 = 0;
  v8 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, _WORD *))a1->lpVtbl->get_MediaPhysicallyBlank)(a1, v12);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, __int16 *))a1->lpVtbl->get_MediaHeuristicallyBlank)(
           a1,
           &v13);
    if ( v8 >= 0 )
    {
      v10 = v13 == 0;
      *a2 = v12[0] != 0;
      LOBYTE(v3) = !v10;
      *a3 = v3;
    }
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_Ddd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v7, v9, (unsigned int)v8, *a2, *a3);
  return (unsigned int)v8;
}
