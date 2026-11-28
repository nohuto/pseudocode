/*
 * XREFs of IPSecSetupSaLifetime @ 0x140268D10
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x14019BB94 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 */

unsigned __int64 __fastcall IPSecSetupSaLifetime(__int64 a1, _DWORD *a2)
{
  __int64 v3; // r11
  unsigned __int64 TickCount; // rax
  int v5; // r9d
  __int64 v6; // r11
  unsigned __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // edx
  int v14; // eax
  unsigned __int64 v15; // rax
  __int64 v16; // r11
  unsigned __int64 result; // rax
  __int64 v18; // r11

  v3 = a1;
  if ( *a2 )
  {
    TickCount = WfpGetTickCount();
    *(_QWORD *)(v6 + 152) = (unsigned int)(1000 * v5) + TickCount;
    v7 = WfpGetTickCount();
    *(_QWORD *)(v3 + 128) = v8 + v7;
  }
  v9 = (unsigned int)a2[1];
  if ( (_DWORD)v9 )
  {
    *(_QWORD *)(v3 + 160) = v9 << 10;
    v10 = ((unsigned __int64)(unsigned int)a2[1] << 10) / 0x64;
    if ( (*(_DWORD *)(v3 + 504) & 1) != 0 )
      v11 = 50 * v10;
    else
      v11 = 75 * v10;
    *(_QWORD *)(v3 + 136) = v11;
  }
  v12 = a2[2];
  if ( v12 )
  {
    *(_DWORD *)(v3 + 168) = v12;
    v13 = a2[2] / 0x64u;
    if ( (*(_DWORD *)(v3 + 504) & 1) != 0 )
      v14 = 50 * v13;
    else
      v14 = 75 * v13;
    *(_DWORD *)(v3 + 144) = v14;
  }
  v15 = WfpGetTickCount();
  *(_QWORD *)(v16 + 408) = v15;
  result = WfpGetTickCount();
  *(_QWORD *)(v18 + 176) = result;
  return result;
}
