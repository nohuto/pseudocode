/*
 * XREFs of ?DrvDisableDirectDrawForModeChange@@YAPEAPEAUHDEV__@@PEAU_MDEV@@0PEAPEAU1@K@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     ?GrepSuspendDirectDraw@@YAXAEAVPDEVOBJ@@U_DXG_SR_DDRAW_FLAGS@@E@Z
 *     PALLOCNOZ
 */

HDEV *__fastcall DrvDisableDirectDrawForModeChange(struct _MDEV *a1, struct _MDEV *a2, HDEV *a3)
{
  __int64 v6; // r8
  unsigned int *v7; // rsi
  unsigned int v8; // ecx
  char *v9; // rax
  HDEV *v10; // rdx
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  __int64 v13; // rcx
  unsigned int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // rdi
  HDEV *v17; // rsi
  HDEV *result; // rax
  HDEV v19; // [rsp+30h] [rbp+8h] BYREF

  W32GetSessionState(a1);
  v7 = (unsigned int *)((char *)a2 + 20);
  v8 = *((_DWORD *)a2 + 5) + *((_DWORD *)a1 + 5) + 3;
  if ( v8 > 7 )
  {
    result = (HDEV *)PALLOCNOZ(8 * v8, 1886221383LL, v6);
    a3 = result;
    if ( !result )
    {
      return result;
    }
    v9 = (char *)a2 + 20;
  }
  else
  {
    v9 = (char *)a2 + 20;
  }
  v10 = a3 + 1;
  v11 = 0;
  if ( *(_QWORD *)a1 )
  {
    *v10 = *(HDEV *)a1;
    v11 = 1;
    v10 = a3 + 2;
    v7 = (unsigned int *)v9;
  }
  v12 = 0;
  if ( *((_DWORD *)a1 + 5) )
  {
    do
    {
      ++v11;
      v13 = 56LL * v12++;
      *v10++ = *(HDEV *)((char *)a1 + v13 + 40);
    }
    while ( v12 < *((_DWORD *)a1 + 5) );
    v7 = (unsigned int *)((char *)a2 + 20);
  }
  if ( *(_QWORD *)a2 )
  {
    *v10++ = *(HDEV *)a2;
    ++v11;
  }
  v14 = 0;
  if ( *((_DWORD *)a2 + 5) )
  {
    do
    {
      ++v11;
      v15 = 56LL * v14++;
      *v10++ = *(HDEV *)((char *)a2 + v15 + 40);
    }
    while ( v14 < *v7 );
  }
  v16 = v11;
  *a3 = (HDEV)v11;
  if ( v11 )
  {
    v17 = a3 + 1;
    do
    {
      v19 = *v17;
      GrepSuspendDirectDraw((__int64)&v19, 2, 1);
      ++v17;
      --v16;
    }
    while ( v16 );
  }
  return a3;
}
