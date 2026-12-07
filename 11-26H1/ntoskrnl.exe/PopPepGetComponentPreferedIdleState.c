/*
 * XREFs of PopPepGetComponentPreferedIdleState
 * Callers:
 *     PoFxSetComponentLatency
 *     PopPepCompleteComponentActiveActivity
 *     PopPepCompleteComponentIdleStateChangeActivity
 *     PopPepTriggerComponentActivatingActivity
 *     PopPepUpdateIdleState
 * Callees:
 *     PopPepArmIdleTimer
 */

__int64 __fastcall PopPepGetComponentPreferedIdleState(_DWORD *a1)
{
  unsigned int v1; // r11d
  unsigned int v3; // r9d
  unsigned int v4; // edx
  unsigned int v5; // eax
  unsigned int v6; // ecx
  int v7; // r8d
  unsigned int v8; // edi
  unsigned int v9; // edx
  unsigned int v10; // ecx
  int v11; // eax
  int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // r8d
  int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // ebx
  bool v18; // r8
  int v19; // eax
  int v20; // eax
  __int64 result; // rax

  v1 = a1[41];
  v3 = a1[47] - 1;
  if ( v3 >= v1 )
  {
    v3 = a1[41];
  }
  if ( !v3 )
  {
    return 0LL;
  }
  v4 = a1[38];
  v5 = v4;
  v6 = a1[39];
  if ( v4 >= v3 )
  {
    v5 = v3;
  }
  v7 = v4 == v3;
  if ( v6 < v5 )
  {
    v5 = v6;
  }
  if ( v6 == v3 )
  {
    v7 = (v4 == v3) + 1;
  }
  v8 = a1[40];
  v9 = v1;
  v10 = v8;
  if ( v8 >= v5 )
  {
    v10 = v5;
  }
  v11 = v7 + 1;
  if ( v8 != v3 )
  {
    v11 = v7;
  }
  if ( v1 >= v10 )
  {
    v9 = v10;
  }
  v12 = v11 + 1;
  if ( v1 != v3 )
  {
    v12 = v11;
  }
  v13 = a1[42];
  v14 = v13;
  if ( v13 >= v9 )
  {
    v14 = v9;
  }
  v15 = v12 + 1;
  if ( v13 != v3 )
  {
    v15 = v12;
  }
  v16 = a1[43];
  v17 = v16;
  if ( v16 >= v14 )
  {
    v17 = v14;
  }
  v18 = 0;
  v19 = v15 + 1;
  if ( v16 != v3 )
  {
    v19 = v15;
  }
  if ( v19 == 5 )
  {
    v18 = v8 < v3;
  }
  v20 = a1[1];
  if ( (v20 & 4) == 0 )
  {
    if ( v18 )
    {
      a1[1] = v20 | 4;
      if ( _InterlockedIncrement(&PopPepPoweredIdleComponentCount) == 1 )
      {
        PopPepArmIdleTimer(0);
        return v17;
      }
    }
    return v17;
  }
  if ( v18 )
  {
    return v17;
  }
  a1[1] = v20 & 0xFFFFFFFB;
  result = v17;
  _InterlockedDecrement(&PopPepPoweredIdleComponentCount);
  return result;
}
