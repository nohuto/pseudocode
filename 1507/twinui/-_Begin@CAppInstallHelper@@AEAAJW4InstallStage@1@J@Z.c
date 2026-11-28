/*
 * XREFs of ?_Begin@CAppInstallHelper@@AEAAJW4InstallStage@1@J@Z @ 0x180285354
 * Callers:
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x1800295C0 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 * Callees:
 *     ?_ShowError@CAppInstallHelper@@AEAAJJ@Z @ 0x180285464 (-_ShowError@CAppInstallHelper@@AEAAJJ@Z.c)
 *     ?_TryInstallApp@CAppInstallHelper@@AEAAJW4APPREADINESS_TASK_FLAGS@@@Z @ 0x180285594 (-_TryInstallApp@CAppInstallHelper@@AEAAJW4APPREADINESS_TASK_FLAGS@@@Z.c)
 */

__int64 __fastcall CAppInstallHelper::_Begin(CAppInstallHelper *a1, int a2, int a3)
{
  unsigned int v4; // ebx
  int v5; // eax

  v4 = 8;
LABEL_11:
  while ( a2 != 2 )
  {
    while ( 1 )
    {
      while ( !a2 )
      {
        a3 = CAppInstallHelper::_TryInstallApp(a1, v4);
        if ( a3 >= 0 )
          return (unsigned int)a3;
        a2 = 1;
      }
      if ( a2 != 1 )
        break;
      v5 = CAppInstallHelper::_ShowError(a1, a3);
      a3 = v5;
      if ( v5 == -2147217657 )
      {
        a2 = 0;
      }
      else
      {
        if ( v5 != -2147217658 )
        {
          a2 = 2;
          goto LABEL_11;
        }
        a2 = 0;
        v4 &= ~8u;
      }
    }
  }
  return (unsigned int)a3;
}
