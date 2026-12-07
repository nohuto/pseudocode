/*
 * XREFs of RegisterHiddenIdleStates
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DecodeAcpi2CState
 *     DecodeAcpiIdleState
 */

__int64 __fastcall RegisterHiddenIdleStates(__int64 a1)
{
  bool v1; // zf
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  int v6; // edx
  __int64 i; // rdx
  __int64 v8; // rcx
  _DWORD *v9; // rdx
  unsigned __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 80) == 2;
  v10 = 0LL;
  if ( !v1 )
  {
    return 3221225485LL;
  }
  if ( !HalPrivateDispatchTable[147] )
  {
    return 3221225659LL;
  }
  v4 = *(_QWORD *)(a1 + 280);
  if ( (v4 & 0x20E0000000000LL) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 544);
    if ( v5 )
    {
      v6 = *(_DWORD *)(v5 + 16);
      if ( v6 )
      {
        for ( i = (unsigned int)(v6 - 1); (_DWORD)i; i = (unsigned int)(i - 1) )
        {
          v8 = 80 * i;
          if ( (*(_DWORD *)(80 * i + v5 + 32) & 1) != 0 )
          {
            if ( !(v8 + v5 + 24) )
            {
              return 3221225473LL;
            }
            result = DecodeAcpiIdleState(
                       a1,
                       (__int64 *)(v8 + v5 + 48),
                       0xFFFFFFFF,
                       *(unsigned int *)(v8 + v5 + 36),
                       &v10,
                       0LL,
                       0LL,
                       0LL);
            goto LABEL_19;
          }
        }
      }
    }
    return 3221225473LL;
  }
  else
  {
    result = 3221225473LL;
    if ( (v4 & 0x7F077) != 0 )
    {
      v9 = *(_DWORD **)(a1 + 528);
      if ( v9 )
      {
        if ( *v9 )
        {
          result = DecodeAcpi2CState(a1, (__int64)&v9[5 * (*v9 - 1) + 1], &v10, 0LL, 0LL);
LABEL_19:
          if ( (int)result >= 0 )
          {
            if ( v10 )
            {
              return HalPrivateDispatchTable[147](*(unsigned int *)(a1 + 84));
            }
          }
        }
      }
    }
  }
  return result;
}
