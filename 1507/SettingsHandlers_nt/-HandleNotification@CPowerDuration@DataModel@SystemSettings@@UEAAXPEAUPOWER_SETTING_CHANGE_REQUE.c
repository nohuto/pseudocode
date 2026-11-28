/*
 * XREFs of ?HandleNotification@CPowerDuration@DataModel@SystemSettings@@UEAAXPEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@23@@Z @ 0x18016C050
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z @ 0x18016CF10 (-g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPowerDuration::HandleNotification(RTL_SRWLOCK *this, struct _GUID **a2)
{
  struct _GUID *v3; // r9
  PVOID Ptr; // r8
  int v6; // ebx
  unsigned int v7; // ecx
  unsigned __int64 v8; // r8
  _DWORD *v9; // r10
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // rax
  bool v13; // zf
  _DWORD *v14; // r8

  v3 = *a2;
  if ( *a2 != *((struct _GUID **)this[-15].Ptr + 2) )
    return;
  Ptr = this[5].Ptr;
  v6 = -1;
  v7 = 0;
  v8 = (unsigned __int64)Ptr - 1;
  if ( !v8 )
    goto LABEL_15;
  v9 = this[4].Ptr;
  v10 = 0LL;
  v11 = *((_DWORD *)a2 + 2);
  while ( 1 )
  {
    v12 = 3 * v10;
    v13 = v9[v12] == v11;
    if ( v9[v12] >= v11 )
      break;
    if ( !*((_BYTE *)a2 + 12) )
    {
      v13 = v9[v12] == v11;
      break;
    }
    v6 = v7;
LABEL_11:
    v10 = ++v7;
    if ( v7 >= v8 )
      goto LABEL_14;
  }
  if ( !v13 && (v9[v12] <= v11 || !*((_BYTE *)a2 + 13)) )
    goto LABEL_11;
  v6 = v7;
LABEL_14:
  if ( v6 == -1 )
LABEL_15:
    v6 = LODWORD(this[5].Ptr) - 1;
  v14 = this[4].Ptr;
  if ( v14[3 * v6] != v14[3 * LODWORD(this[8].Ptr)]
    && (int)SystemSettings::DataModel::g_SetPowerSetting(
              v3,
              0LL,
              (struct _GUID *)(unsigned int)v14[3 * v6],
              (unsigned int)v3) >= 0 )
  {
    LODWORD(this[8].Ptr) = v6;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 23, L"Value");
  }
  *((_DWORD *)a2 + 2) = *((_DWORD *)this[4].Ptr + 3 * v6);
}
