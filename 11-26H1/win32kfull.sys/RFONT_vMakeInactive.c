/*
 * XREFs of RFONT_vMakeInactive
 * Callers:
 *     <none>
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 */

void __fastcall RFONT_vMakeInactive(__int64 a1)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  if ( a1 )
  {
    RFONTOBJ::vMakeInactive((RFONTOBJ *)&v1);
    v1 = 0LL;
  }
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v1);
}
