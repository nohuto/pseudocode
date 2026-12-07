/*
 * XREFs of RtlpCaptureCetContext
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpCaptureCetContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  if ( (_BYTE)KiKernelCetEnabled )
  {
    result = *(_DWORD *)(a1 + 48) & 0x100080;
    if ( (_DWORD)result == 1048704 )
    {
      v3 = *(int *)(a1 + 1256);
      *(_QWORD *)(v3 + a1 + 1232) = a2;
      *(_QWORD *)(v3 + a1 + 1240) = *(_QWORD *)(a1 + 248);
      *(_WORD *)(v3 + a1 + 1248) = *(_WORD *)(a1 + 56);
      result = 0LL;
      *(_WORD *)(v3 + a1 + 1250) = 0;
      *(_DWORD *)(v3 + a1 + 1252) = 0;
    }
  }
  return result;
}
