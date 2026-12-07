/*
 * XREFs of PopPepTriggerActivity
 * Callers:
 *     PoFxSetComponentLatency
 *     PopPepCompleteComponentActiveActivity
 *     PopPepCompleteComponentIdleStateChangeActivity
 *     PopPepProcessEvent
 *     PopPepSurprisePowerOn
 *     PopPepTriggerComponentActivatingActivity
 *     PopPepTriggerComponentIdleStateChangeActivity
 *     PopPepUpdateIdleState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxBugCheck
 */

__int64 __fastcall PopPepTriggerActivity(__int64 a1, __int64 a2, signed int a3, unsigned int a4)
{
  ULONG_PTR v4; // r11
  __int64 v5; // r10
  int v8; // eax
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  BOOL v12; // ecx
  ULONG_PTR v13; // rdx
  int i; // r8d
  _DWORD *v15; // rcx
  _DWORD *v16; // rax
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // edx
  int v28; // edx
  int v29; // edx
  int v30; // edx
  int v31; // edx

  v4 = a3;
  v5 = 17LL * a3;
  v8 = HIDWORD(ActivityAttributes[v5]);
  switch ( v8 )
  {
    case 0:
      break;
    case 1:
      v9 = ActivityAttributes[v5 + 5];
      if ( v9 )
      {
        _mm_lfence();
        v18 = **(_DWORD **)(a1 + 72);
        if ( (v9 & v18) != 0 )
        {
          _mm_lfence();
          if ( (v18 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
          }
          **(_DWORD **)(a1 + 72) &= 0xFFFFFFFC;
        }
      }
      v10 = ActivityAttributes[v5 + 7];
      if ( v10 )
      {
        _mm_lfence();
        v19 = **(_DWORD **)(a1 + 104);
        if ( (v10 & v19) != 0 )
        {
          _mm_lfence();
          if ( (v19 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
          }
          **(_DWORD **)(a1 + 104) &= 0xFFFFFFFC;
        }
      }
      v11 = HIDWORD(ActivityAttributes[v5 + 7]);
      if ( v11 )
      {
        _mm_lfence();
        v20 = **(_DWORD **)(a1 + 112);
        if ( (v11 & v20) != 0 )
        {
LABEL_28:
          _mm_lfence();
          if ( (v20 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
          }
          **(_DWORD **)(a1 + 112) &= 0xFFFFFFFC;
        }
      }
      break;
    case 2:
      if ( *(_BYTE *)(a1 + 125) )
      {
        v21 = ActivityAttributes[v5 + 5];
        if ( v21 )
        {
          _mm_lfence();
          v31 = **(_DWORD **)(a1 + 72);
          if ( (v21 & v31) != 0 )
          {
            _mm_lfence();
            if ( (v31 & 2) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
            }
            **(_DWORD **)(a1 + 72) &= 0xFFFFFFFC;
          }
        }
      }
      v22 = HIDWORD(ActivityAttributes[v5 + 5]);
      if ( v22 )
      {
        _mm_lfence();
        v27 = **(_DWORD **)(a2 + 64);
        if ( (v22 & v27) != 0 )
        {
          _mm_lfence();
          if ( (v27 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a2 + 104));
          }
          **(_DWORD **)(a2 + 64) &= 0xFFFFFFFC;
        }
      }
      v23 = ActivityAttributes[v5 + 6];
      if ( v23 )
      {
        _mm_lfence();
        v28 = **(_DWORD **)(a2 + 72);
        if ( (v23 & v28) != 0 )
        {
          _mm_lfence();
          if ( (v28 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a2 + 104));
          }
          **(_DWORD **)(a2 + 72) &= 0xFFFFFFFC;
        }
      }
      v24 = HIDWORD(ActivityAttributes[v5 + 6]);
      if ( v24 )
      {
        _mm_lfence();
        v29 = **(_DWORD **)(a2 + 80);
        if ( (v24 & v29) != 0 )
        {
          _mm_lfence();
          if ( (v29 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a2 + 104));
          }
          **(_DWORD **)(a2 + 80) &= 0xFFFFFFFC;
        }
      }
      if ( *(_BYTE *)(a1 + 125) )
      {
        v25 = ActivityAttributes[v5 + 7];
        if ( v25 )
        {
          _mm_lfence();
          v30 = **(_DWORD **)(a1 + 104);
          if ( (v25 & v30) != 0 )
          {
            _mm_lfence();
            if ( (v30 & 2) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
            }
            **(_DWORD **)(a1 + 104) &= 0xFFFFFFFC;
          }
        }
        v26 = HIDWORD(ActivityAttributes[v5 + 7]);
        if ( v26 )
        {
          _mm_lfence();
          v20 = **(_DWORD **)(a1 + 112);
          if ( (v26 & v20) != 0 )
          {
            goto LABEL_28;
          }
        }
      }
      break;
  }
  v12 = (unsigned int)a3 <= 5 && LOBYTE(ActivityAttributes[v5]) == 1;
  v13 = a1 + 72;
  if ( !v12 )
  {
    v13 = a2 + 56;
  }
  for ( i = 0; i < 6; ++i )
  {
    v15 = *(_DWORD **)(v13 + 8LL * i);
    if ( v15 )
    {
      if ( (*((_DWORD *)&qword_140001010[v5] + i) & *v15) != 0 )
      {
        PopFxBugCheck(0x666uLL, v13, v4, i);
      }
    }
  }
  if ( a2 )
  {
    v16 = *(_DWORD **)(a2 + 8 * v4 + 56);
  }
  else
  {
    v16 = *(_DWORD **)(a1 + 8 * v4 + 72);
  }
  *v16 |= 1u;
  v16[1] = a4;
  return guard_dispatch_icall_no_overrides(a1, a2, a4);
}
