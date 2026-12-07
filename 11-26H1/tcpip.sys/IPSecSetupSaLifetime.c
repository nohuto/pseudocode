/*
 * XREFs of IPSecSetupSaLifetime
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     WfpGetTickCount
 */

__int64 __fastcall IPSecSetupSaLifetime(unsigned __int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r11
  __int64 TickCount; // rax
  int v6; // r9d
  __int64 v7; // r11
  _DWORD *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // r11
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 result; // rax
  __int64 v23; // r11

  v3 = a2;
  v4 = a1;
  if ( *(_DWORD *)a2 )
  {
    TickCount = WfpGetTickCount(a1, a2, a3);
    *(_QWORD *)(v7 + 152) = (unsigned int)(1000 * v6) + TickCount;
    v11 = WfpGetTickCount(v10, v9, (unsigned int)(1000 * *v8));
    *(_QWORD *)(v4 + 128) = a3 + v11;
  }
  v12 = *(unsigned int *)(v3 + 4);
  if ( (_DWORD)v12 )
  {
    *(_QWORD *)(v4 + 160) = v12 << 10;
    v13 = (unsigned __int64)*(unsigned int *)(v3 + 4) << 10;
    a2 = (v13 * (unsigned __int128)0x47AE147AE147AE15uLL) >> 64;
    a1 = v13 / 0x64;
    if ( (*(_DWORD *)(v4 + 504) & 1) != 0 )
    {
      v14 = 50 * a1;
    }
    else
    {
      v14 = 75 * a1;
    }
    *(_QWORD *)(v4 + 136) = v14;
  }
  v15 = *(_DWORD *)(v3 + 8);
  if ( v15 )
  {
    *(_DWORD *)(v4 + 168) = v15;
    a2 = *(_DWORD *)(v3 + 8) / 0x64u;
    if ( (*(_DWORD *)(v4 + 504) & 1) != 0 )
    {
      v16 = 50 * a2;
    }
    else
    {
      v16 = 75 * a2;
    }
    *(_DWORD *)(v4 + 144) = v16;
  }
  v17 = WfpGetTickCount(a1, a2, a3);
  *(_QWORD *)(v18 + 408) = v17;
  result = WfpGetTickCount(v20, v19, v21);
  *(_QWORD *)(v23 + 176) = result;
  return result;
}
