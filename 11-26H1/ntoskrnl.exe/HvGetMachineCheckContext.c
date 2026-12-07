/*
 * XREFs of HvGetMachineCheckContext
 * Callers:
 *     <none>
 * Callees:
 *     HvlGetSyntheticMachineCheckContext
 *     HvlpGetLogicalProcessorProperty
 */

__int64 __fastcall HvGetMachineCheckContext(int a1, _DWORD *a2, _QWORD *a3, _QWORD *a4, _DWORD *a5)
{
  int v8; // eax
  _OWORD v10[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+50h] [rbp-18h]

  memset(v10, 0, 28);
  v11 = 0LL;
  v12 = 0LL;
  if ( (HvlpFlags & 2) != 0 )
  {
    if ( (int)HvlpGetLogicalProcessorProperty(a1, 0, &v11) >= 0 )
    {
      *a2 = v11;
      *a3 = *((_QWORD *)&v11 + 1);
      *a4 = v12;
      v8 = DWORD2(v12);
LABEL_6:
      *a5 = v8;
      return 0LL;
    }
  }
  else if ( (int)HvlGetSyntheticMachineCheckContext(a1, v10) >= 0 )
  {
    *a2 = v10[0];
    *a3 = *((_QWORD *)&v10[0] + 1);
    *a4 = *(_QWORD *)&v10[1];
    v8 = DWORD2(v10[1]);
    goto LABEL_6;
  }
  return 3221225473LL;
}
