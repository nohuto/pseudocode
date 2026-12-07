/*
 * XREFs of ?StubDispGetModes@@YAKPEAXKPEAU_devicemodeW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     UserGetDisconnectDeviceResolutionHint
 */

__int64 __fastcall StubDispGetModes(void *a1, unsigned int a2, struct _devicemodeW *a3)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  __int64 result; // rax
  DWORD dmPelsHeight; // ebp
  DWORD dmPelsWidth; // r14d
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // dl
  __int16 *v12; // r8
  __int64 v13; // r9
  WORD *p_dmDriverVersion; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx

  v4 = 18;
  if ( !a3 )
  {
    return 4180LL;
  }
  v5 = a2 / 0xDC;
  if ( !(a2 / 0xDC) )
  {
    return 0LL;
  }
  if ( v5 < 0x12 )
  {
    v4 = a2 / 0xDC;
  }
  memset(a3, 0, a2);
  dmPelsHeight = 768;
  dmPelsWidth = 1024;
  UserGetDisconnectDeviceResolutionHint(a3, v9, v10);
  if ( (a3->dmFields & 0x180000) == 0x180000
    && a3->dmPelsWidth - 800 <= 0x7FFFFCDF
    && a3->dmPelsHeight - 600 <= 0x7FFFFDA7 )
  {
    dmPelsWidth = a3->dmPelsWidth;
    dmPelsHeight = a3->dmPelsHeight;
  }
  v11 = 0;
  if ( v4 )
  {
    v12 = (__int16 *)&unk_14027C002;
    v13 = v4;
    p_dmDriverVersion = &a3->dmDriverVersion;
    do
    {
      *(_OWORD *)(p_dmDriverVersion - 33) = *(_OWORD *)L"StubDisp";
      *(p_dmDriverVersion - 25) = aStubdisp[8];
      *(_DWORD *)(p_dmDriverVersion - 1) = 67175425;
      p_dmDriverVersion[1] = 220;
      *(_DWORD *)(p_dmDriverVersion + 53) = *(v12 - 1);
      *(_DWORD *)(p_dmDriverVersion + 55) = *v12;
      *(_DWORD *)(p_dmDriverVersion + 59) = 60;
      *(_DWORD *)(p_dmDriverVersion + 51) = 32;
      *(_DWORD *)(p_dmDriverVersion + 3) = 8126464;
      if ( *(v12 - 1) == dmPelsWidth && *v12 == dmPelsHeight )
      {
        v11 = 1;
      }
      p_dmDriverVersion += 110;
      v12 += 2;
      --v13;
    }
    while ( v13 );
    if ( v11 )
    {
      return 220 * v4;
    }
  }
  v15 = v4 - 1;
  if ( v4 < v5 )
  {
    v15 = v4;
  }
  v16 = v15;
  *(_OWORD *)a3[v16].dmDeviceName = *(_OWORD *)L"StubDisp";
  a3[v16].dmDeviceName[8] = aStubdisp[8];
  result = (unsigned int)(220 * (v15 + 1));
  *(_DWORD *)&a3[v16].dmSpecVersion = 67175425;
  a3[v16].dmSize = 220;
  a3[v16].dmPelsWidth = dmPelsWidth;
  a3[v16].dmPelsHeight = dmPelsHeight;
  a3[v16].dmDisplayFrequency = 60;
  a3[v16].dmBitsPerPel = 32;
  a3[v16].dmFields = 8126464;
  return result;
}
