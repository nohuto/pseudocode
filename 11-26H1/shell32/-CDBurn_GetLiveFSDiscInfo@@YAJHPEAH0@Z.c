/*
 * XREFs of ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x1801BDC1C
 * Callers:
 *     SHELL32_CDBurn_GetLiveFSDiscInfo @ 0x1801BDC10 (SHELL32_CDBurn_GetLiveFSDiscInfo.c)
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x18049FAC4 (-_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 *     ?_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804D0810 (-_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18002B520 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x18007393C (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180073A10 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1802CBDB4 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 */

__int64 __fastcall CDBurn_GetLiveFSDiscInfo(int a1, int *a2, int *a3)
{
  int v6; // ebx
  CCDBurn *v7; // rax
  CCDBurn *v8; // rax
  unsigned int v9; // r8d
  CCDBurn *v10; // rdi

  v6 = -2147024891;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    v7 = (CCDBurn *)operator new(0x420uLL);
    if ( v7 && (v8 = CCDBurn::CCDBurn(v7), (v10 = v8) != 0LL) )
    {
      v6 = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)v8 + 80), a1, v9);
      if ( v6 >= 0 )
        CCDBurn::_GetTaskInfo(v10, 1, 0LL, 0LL, a2, a3);
      CCDBurn::Release(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}
