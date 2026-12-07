/*
 * XREFs of ?TelemetrySetApplicationId@CApplicationChannel@DirectComposition@@QEAAJPEBG@Z
 * Callers:
 *     NtDCompositionTelemetrySetApplicationId
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DirectComposition::Memory::Allocate_0
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CApplicationChannel::TelemetrySetApplicationId(
        DirectComposition::CApplicationChannel *this,
        char *a2)
{
  char *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rsi
  char *v7; // rcx
  char *v8; // rax

  if ( !a2 )
  {
    return 3221225485LL;
  }
  v4 = a2;
  v5 = 151LL;
  do
  {
    if ( !*(_WORD *)v4 )
    {
      break;
    }
    v4 += 2;
    --v5;
  }
  while ( v5 );
  v6 = (151 - v5) & -(__int64)(v5 != 0);
  if ( !v5 )
  {
    return 3221225485LL;
  }
  v7 = (char *)*((_QWORD *)this + 342);
  if ( v7 )
  {
    GreDeleteFastMutex(v7);
  }
  v8 = (char *)DirectComposition::Memory::Allocate_0(2 * v6 + 2, 1717715780LL, v5);
  *((_QWORD *)this + 342) = v8;
  if ( !v8 )
  {
    return 3221225495LL;
  }
  StringCchCopyW(v8, v6 + 1, a2);
  *((_BYTE *)this + 264) |= 0x80u;
  return 0LL;
}
