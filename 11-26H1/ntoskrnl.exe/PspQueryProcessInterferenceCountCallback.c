/*
 * XREFs of PspQueryProcessInterferenceCountCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsInvokeWin32Callout
 */

__int64 __fastcall PspQueryProcessInterferenceCountCallback(__int64 Object, __int64 a2)
{
  int v2; // eax
  int v5; // ebx
  __m256i v7; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v9; // [rsp+70h] [rbp+30h] BYREF

  v9 = 0;
  v2 = *(_DWORD *)(Object + 496);
  v8 = 0;
  memset(&v7, 0, 28);
  if ( (v2 & 1) != 0 || !ObReferenceObjectSafeWithTag((PVOID)Object, 'bJsP') )
  {
    return 0;
  }
  else
  {
    v5 = 0;
    if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(Object + 488)) )
    {
      v8 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 576LL);
      if ( v8 <= 0xFFFFFFFD )
      {
        v7.m256i_i64[2] = Object;
        v7.m256i_i64[3] = (__int64)&v9;
        v5 = PsInvokeWin32Callout(24, (__int128 *)v7.m256i_i8, 1, (__int64)&v8);
        if ( v5 >= 0 )
        {
          **(_QWORD **)a2 += v9;
        }
      }
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(Object + 488));
    }
    ObfDereferenceObjectWithTag((PVOID)Object, 'bJsP');
  }
  return (unsigned int)v5;
}
