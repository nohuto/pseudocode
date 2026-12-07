/*
 * XREFs of PopEtEnergyContextSetState
 * Callers:
 *     PoEnergyContextUpdateComponentPower
 *     PoSetProcessEnergyTrackingState
 * Callees:
 *     PopEtEnergyContextProcessStateUpdate
 *     PopEtStringIntern
 *     PopEtStringSet
 *     RtlInternEntryDereference
 *     RtlStateDurationUpdate
 */

__int64 __fastcall PopEtEnergyContextSetState(_QWORD *a1, _DWORD *a2)
{
  int v2; // eax
  __int64 v3; // r14
  __int64 v6; // rdi
  char v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // ebp
  unsigned int v12; // ebx
  int v14; // eax
  unsigned int v15; // r8d
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v2 = a2[3];
  v3 = a1[205];
  v16 = 0LL;
  v6 = 0LL;
  v7 = 0;
  if ( (v2 & 1) == 0 )
  {
    goto LABEL_7;
  }
  v8 = (__int64)(a2 + 4);
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( *(_WORD *)(v8 + 2 * v9) );
  if ( !v9 || (v14 = PopEtStringIntern(v8, v9, &v16), v6 = v16, v12 = v14, v14 >= 0) )
  {
    if ( *(_QWORD *)(v3 + 464) != v6 )
    {
      PopEtStringSet((__int64 *)(v3 + 464), v6);
      v7 = 1;
    }
LABEL_7:
    v10 = *(_DWORD *)(v3 + 472);
    v11 = a2[1] | (unsigned __int16)(v10 & ~(unsigned __int16)*a2);
    if ( (unsigned __int16)v10 == v11 )
    {
      if ( !v7 )
      {
LABEL_10:
        v12 = 0;
        goto LABEL_11;
      }
    }
    else
    {
      RtlStateDurationUpdate(
        (unsigned __int64 *)(v3 + 120),
        (v11 & 4) != 0,
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
      RtlStateDurationUpdate((unsigned __int64 *)(v3 + 416), (v11 & 8) != 0, v15);
      *(_WORD *)(v3 + 472) = v11;
    }
    PopEtEnergyContextProcessStateUpdate(a1);
    goto LABEL_10;
  }
LABEL_11:
  if ( v6 )
  {
    RtlInternEntryDereference(PopEtGlobals + 56, v6);
  }
  return v12;
}
