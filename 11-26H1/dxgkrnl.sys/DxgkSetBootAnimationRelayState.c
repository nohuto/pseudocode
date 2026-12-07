/*
 * XREFs of ?DxgkSetBootAnimationRelayState@@YAEW4_CDD_BOOT_ANIMATION_RELAY_STATE@@@Z
 * Callers:
 *     DxgDetermineBootImageMode
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

char __fastcall DxgkSetBootAnimationRelayState(int a1)
{
  struct DXGGLOBAL *Global; // rax
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  bool v6; // zf
  char v7; // bl
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (struct DXGGLOBAL *)((char *)Global + 1616), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
  v3 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 401);
  if ( !v3 )
  {
    if ( ((a1 - 1) & 0xFFFFFFFD) == 0 )
    {
      goto LABEL_9;
    }
    goto LABEL_12;
  }
  v4 = v3 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v6 = a1 == 4;
        goto LABEL_8;
      }
LABEL_12:
      v7 = 0;
      goto LABEL_10;
    }
    v6 = a1 == 3;
  }
  else
  {
    v6 = a1 == 2;
  }
LABEL_8:
  if ( !v6 )
  {
    goto LABEL_12;
  }
LABEL_9:
  *((_DWORD *)DXGGLOBAL::GetGlobal() + 401) = a1;
  v7 = 1;
LABEL_10:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  return v7;
}
