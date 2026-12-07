/*
 * XREFs of ?KiSelectIdealProcessorForProcess@@YAGPEAU_KSCHEDULER_SUBNODE@@PEAU_GROUP_AFFINITY@@@Z
 * Callers:
 *     KiSetIdealNodeProcessByGroup
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSelectIdealProcessorForProcess(struct _KSCHEDULER_SUBNODE *a1, struct _GROUP_AFFINITY *a2)
{
  unsigned __int64 LLCLeaders; // r11
  unsigned __int64 Mask; // r10
  int v5; // r8d
  __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax

  LLCLeaders = a1->LLCLeaders;
  Mask = a2->Mask;
  v5 = a2->Group << 6;
  if ( LLCLeaders )
  {
    LOBYTE(v6) = a1->ProcessSeed & 0x3F;
    v7 = LLCLeaders & ~((1LL << v6) - 1);
    do
    {
      v7 &= ~(1LL << v6);
      if ( !v7 )
      {
        v7 = LLCLeaders;
      }
      _BitScanForward64((unsigned __int64 *)&v6, v7);
      v8 = *(_QWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(v5 + v6))] + 36656);
    }
    while ( (v8 & Mask) == 0 );
    _BitScanForward64((unsigned __int64 *)&v9, Mask & v8);
    a1->ProcessSeed = v9;
  }
  else
  {
    _BitScanForward64((unsigned __int64 *)&v9, Mask & a1->Affinity.Mask);
  }
  return *((unsigned __int16 *)qword_140F27D28 + 2 * (unsigned int)(v5 + v9));
}
