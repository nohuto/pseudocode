/*
 * XREFs of RtlpHpLfhPrivateSlotListCompact
 * Callers:
 *     RtlpHpLfhPrivateSlotsCompact
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpEnvTlsGetValue
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpLfhPrivateSlotListCompact(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 Value; // rax
  __int16 v7; // bx
  char v8; // al
  unsigned __int16 v9; // r14
  __int64 v10; // rsi
  signed int v11; // eax
  unsigned __int8 v13; // [rsp+80h] [rbp+8h]
  __int64 v14; // [rsp+88h] [rbp+10h]
  __int64 v15; // [rsp+98h] [rbp+20h]

  Value = RtlpHpEnvTlsGetValue(*(_DWORD *)(a1 + 76));
  v7 = Value;
  if ( !Value )
  {
    Value = RtlpHpLfhThreadDataInitializeSet(a1);
    v7 = Value;
  }
  v14 = Value;
  v8 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a2 + 80), *(unsigned __int8 *)(a1 + 65));
  v9 = *(_WORD *)(a2 + 88);
  v13 = v8;
  while ( v9 )
  {
    v10 = a1 + ((unsigned __int64)v9 << 6);
    if ( v10 == a2 + 72 )
    {
      break;
    }
    v9 = *(_WORD *)(v10 + 16);
    if ( v7 == *(_WORD *)(v10 + 4) )
    {
      LOWORD(v15) = v7;
      *(_DWORD *)((char *)&v15 + 2) = *(_DWORD *)((char *)&v14 + 2);
      HIWORD(v15) = HIWORD(v14);
      v11 = RtlpHpLfhHeatMapQuery(
              a1,
              a1 + ((unsigned __int64)*(unsigned __int16 *)(v10 + 6) << 6),
              (unsigned __int8 *)a2);
      if ( v11 >= 2 )
      {
        RtlpHpLfhOwnerCompact(a1, (unsigned __int8 *)v10, v11);
        ++a3[1];
      }
      else
      {
        RtlpHpLfhPrivateSlotShutdown(a1, v10, v15, 1);
        ++*a3;
      }
    }
    else
    {
      ++a3[2];
    }
  }
  return RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a2 + 80), *(unsigned __int8 *)(a1 + 65), v13);
}
