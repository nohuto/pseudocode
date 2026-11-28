/*
 * XREFs of ?Invoke@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E1ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x18007D9A0 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?InvokeFile@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E1FC8 (-InvokeFile@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?InvokeFolder@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E20E0 (-InvokeFolder@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAddExclusion::Invoke(
        SystemSettings::DataModel::CAddExclusion *this,
        HWND a2)
{
  unsigned int v3; // esi
  int v4; // ecx

  v3 = 0;
  v4 = *(_DWORD *)(*((_QWORD *)this + 8) + 16LL);
  switch ( v4 )
  {
    case 2:
      if ( !*((_QWORD *)this + 28) )
      {
        *((_QWORD *)this + 28) = a2;
        SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
          (SystemSettings::DataModel::CAddExclusion *)((char *)this + 232),
          a2);
        (*(void (__fastcall **)(SystemSettings::DataModel::CAddExclusion *, SystemSettings::DataModel::CAddExclusion *))(*(_QWORD *)this + 192LL))(
          this,
          this);
      }
      break;
    case 4:
    case 17:
      return (unsigned int)SystemSettings::DataModel::CAddExclusion::InvokeFile(this);
    case 33:
      return (unsigned int)SystemSettings::DataModel::CAddExclusion::InvokeFolder(this);
  }
  return v3;
}
