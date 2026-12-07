/*
 * XREFs of ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z
 * Callers:
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall ScaleFactorInfo::SqmScaleFactorChanged(int a1, int a2)
{
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+30h] [rbp-38h]
  __int128 v7; // [rsp+40h] [rbp-28h]

  result = WinSqmIsOptedIn();
  if ( (_DWORD)result )
  {
    v5 = 0LL;
    DWORD2(v5) = a1;
    v6 = 0LL;
    LODWORD(v5) = 1;
    v7 = 0LL;
    DWORD2(v6) = a2;
    LODWORD(v6) = 1;
    DWORD2(v7) = 0;
    LODWORD(v7) = 1;
    return WinSqmAddToStream(
             0LL,
             12035LL,
             3LL,
             (__int64)&v5,
             v5,
             *((__int64 *)&v5 + 1),
             v6,
             *((__int64 *)&v6 + 1),
             v7,
             *((__int64 *)&v7 + 1));
  }
  return result;
}
