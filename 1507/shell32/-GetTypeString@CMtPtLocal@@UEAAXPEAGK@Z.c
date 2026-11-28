/*
 * XREFs of ?GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z @ 0x180351C30
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMtPtLocal::GetTypeString(CMtPtLocal *this, unsigned __int16 *a2, int a3)
{
  _QWORD *v6; // rcx
  unsigned int v7; // ecx
  UINT v8; // edx
  const WCHAR *v9; // rax
  UINT DriveTypeW; // ebx
  unsigned __int16 v11; // ax
  UINT v12; // ebx
  UINT v13; // ebx
  UINT v14; // ebx

  *a2 = 0;
  if ( !CMtPtLocal::CanUseVolume(this) )
  {
    v9 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v6 + 544LL))(this);
    DriveTypeW = GetDriveTypeW(v9);
    v11 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
    v12 = DriveTypeW - 2;
    if ( !v12 )
    {
      v8 = 9310 - ((unsigned __int16)(v11 - 65) > 1u);
      goto LABEL_20;
    }
    v13 = v12 - 2;
    if ( !v13 )
    {
      v8 = 9319;
      goto LABEL_20;
    }
    v14 = v13 - 1;
    if ( !v14 )
      goto LABEL_9;
    if ( v14 == 1 )
    {
      v8 = 9318;
      goto LABEL_20;
    }
LABEL_10:
    v8 = 9315;
    goto LABEL_20;
  }
  v7 = *(_DWORD *)(v6[72] + 36LL);
  if ( !v7 )
    return;
  if ( v7 <= 2 )
  {
    v8 = 9310;
    goto LABEL_20;
  }
  switch ( v7 )
  {
    case 4u:
      v8 = 9309;
      goto LABEL_20;
    case 8u:
      goto LABEL_10;
    case 0x10u:
LABEL_9:
      v8 = 9317;
      goto LABEL_20;
  }
  if ( v7 != 32 )
    return;
  v8 = 9376;
LABEL_20:
  LoadStringW(g_hinst, v8, a2, a3);
}
