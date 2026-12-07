/*
 * XREFs of KiSetProcessorDpcLimits
 * Callers:
 *     KiApplyProcessorDpcLimits
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiSetProcessorDpcLimits(__int64 a1, _DWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // r11
  unsigned __int8 CurrentIrql; // di
  __int64 v9; // rax
  unsigned int v10; // ecx

  v7 = a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 13 )
  {
    __writecr8(0xDuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 13);
  }
  *(_DWORD *)(v7 + 34524) = 0;
  *(_DWORD *)(v7 + 33836) = 0;
  *(_DWORD *)(v7 + 34528) = *a2;
  *(_DWORD *)(v7 + 33832) = a2[1];
  *(_DWORD *)(v7 + 14668) = a2[2];
  *(_DWORD *)(v7 + 14680) = a2[3];
  *(_DWORD *)(v7 + 34752) = a2[4];
  *(_DWORD *)(v7 + 33844) = a2[5];
  v9 = *(_QWORD *)(v7 + 36712);
  *a4 = 0LL;
  if ( a3 == v9 )
  {
    a3 = v9;
  }
  else
  {
    *a4 = v9;
    *(_QWORD *)(v7 + 36712) = a3;
    *(_DWORD *)(v7 + 33696) = 0;
    if ( a3 )
    {
      v10 = a2[6] - 768;
      *(_DWORD *)(v7 + 33700) = 768;
      *(_DWORD *)(v7 + 14684) = v10;
      *(_QWORD *)(v7 + 33688) = a3 + v10;
    }
    else
    {
      *(_QWORD *)(v7 + 33688) = 0LL;
      a3 = 0LL;
      *(_DWORD *)(v7 + 33700) = 0;
      *(_DWORD *)(v7 + 14684) = 0;
    }
  }
  *(_QWORD *)(v7 + 36720) = a3;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return 0LL;
}
