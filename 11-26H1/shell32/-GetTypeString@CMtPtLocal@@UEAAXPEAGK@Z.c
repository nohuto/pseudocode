/*
 * XREFs of ?GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z @ 0x1805A4480
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMtPtLocal::GetTypeString(CMtPtLocal *this, unsigned __int16 *a2, int a3)
{
  CMtPtLocal *v6; // rcx
  UINT v7; // edx
  __int64 v8; // rax
  const WCHAR *v9; // rax
  UINT DriveTypeW; // ebx
  unsigned __int16 v11; // ax
  UINT v12; // ebx
  UINT v13; // ebx
  UINT v14; // ebx
  UINT v15; // ebx

  *a2 = 0;
  if ( !CMtPtLocal::CanUseVolume(this) )
  {
    v9 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v6 + 568LL))(v6);
    DriveTypeW = GetDriveTypeW(v9);
    v11 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
    v12 = DriveTypeW - 2;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( !v14 )
        {
          v7 = 9319;
          goto LABEL_25;
        }
        v15 = v14 - 1;
        if ( !v15 )
          goto LABEL_9;
        if ( v15 == 1 )
        {
          v7 = 9318;
          goto LABEL_25;
        }
      }
LABEL_10:
      v7 = 9315;
      goto LABEL_25;
    }
    if ( (unsigned __int16)(v11 - 65) > 1u )
    {
      v8 = *(_QWORD *)this;
      v6 = this;
LABEL_21:
      if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(v8 + 440))(v6) )
        v7 = 38306;
      else
        v7 = (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 448LL))(this) != 0 ? 38307 : 9309;
      goto LABEL_25;
    }
LABEL_24:
    v7 = 9310;
    goto LABEL_25;
  }
  switch ( *(_DWORD *)(*((_QWORD *)v6 + 72) + 36LL) )
  {
    case 1:
    case 2:
      goto LABEL_24;
    case 4:
      v8 = *(_QWORD *)v6;
      goto LABEL_21;
    case 8:
      goto LABEL_10;
    case 0x10:
LABEL_9:
      v7 = 9317;
      goto LABEL_25;
  }
  if ( *(_DWORD *)(*((_QWORD *)v6 + 72) + 36LL) != 32 )
    return;
  v7 = 9376;
LABEL_25:
  LoadStringW(g_hinst, v7, a2, a3);
}
