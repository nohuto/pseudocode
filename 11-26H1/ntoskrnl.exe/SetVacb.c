/*
 * XREFs of SetVacb
 * Callers:
 *     CcPinFileData
 * Callees:
 *     CcSetVacbLargeOffset
 */

__int64 __fastcall SetVacb(__int64 a1, __int64 a2, unsigned __int64 a3, __int128 *a4)
{
  unsigned __int8 v6; // r8
  __int64 result; // rax

  if ( *(__int64 *)(a1 + 32) > 0x2000000 )
  {
    v6 = CcSetVacbLargeOffset(a1, a2, a3, a4);
  }
  else
  {
    v6 = 1;
    if ( a3 < 0xFFFFFFFFFFFFFFFEuLL )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)(unsigned int)a2 >> 18)) = a3;
      goto LABEL_7;
    }
  }
  if ( a3 == -1LL || a3 == -2LL )
  {
    return v6;
  }
LABEL_7:
  result = v6;
  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 548));
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 548));
  }
  return result;
}
