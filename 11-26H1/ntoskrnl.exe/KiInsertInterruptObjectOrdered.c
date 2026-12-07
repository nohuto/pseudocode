/*
 * XREFs of KiInsertInterruptObjectOrdered
 * Callers:
 *     KiConnectInterrupt
 *     KiConnectSecondaryInterrupt
 * Callees:
 *     <none>
 */

__int64 __fastcall KiInsertInterruptObjectOrdered(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 *v3; // r9
  __int64 result; // rax
  __int64 **v5; // r8
  __int64 *v6; // rax
  __int64 *v7; // rcx

  if ( !*(_BYTE *)(a2 + 93) || !*(_BYTE *)(a1 + 93) )
  {
    v2 = *(_QWORD *)(a1 + 16);
    v3 = (__int64 *)(a1 + 8);
    goto LABEL_4;
  }
  v2 = *(_QWORD *)(a1 + 16);
  v3 = (__int64 *)(a1 + 8);
  if ( *(_BYTE *)(v2 + 85) )
  {
LABEL_4:
    if ( *(__int64 **)v2 != v3 )
    {
      goto LABEL_5;
    }
    result = a2 + 8;
    *(_QWORD *)(a2 + 8) = v3;
    *(_QWORD *)(a2 + 16) = v2;
    *(_QWORD *)v2 = a2 + 8;
    *(_QWORD *)(a1 + 16) = a2 + 8;
    return result;
  }
  v6 = (__int64 *)(a1 + 8);
  do
  {
    v7 = v6;
    if ( !*((_BYTE *)v6 + 85) )
    {
      break;
    }
    v6 = (__int64 *)*v6;
  }
  while ( v6 != v3 );
  v5 = (__int64 **)v7[1];
  if ( *v5 != v7 )
  {
LABEL_5:
    __fastfail(3u);
  }
  result = a2 + 8;
  *(_QWORD *)(a2 + 16) = v5;
  *(_QWORD *)(a2 + 8) = v7;
  *v5 = (__int64 *)(a2 + 8);
  v7[1] = a2 + 8;
  return result;
}
