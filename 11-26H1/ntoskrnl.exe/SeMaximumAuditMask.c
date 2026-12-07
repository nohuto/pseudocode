/*
 * XREFs of SeMaximumAuditMask
 * Callers:
 *     SeMaximumAuditMaskFromGlobalSacl
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeSecurityDescriptorChangedAuditAlarm
 * Callees:
 *     SepSidInToken
 */

void __fastcall SeMaximumAuditMask(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  __int16 v7; // si
  __int64 v8; // rbx
  char v9; // al
  int v10; // ebp

  *a4 = 0;
  if ( a1 )
  {
    v7 = *(_WORD *)(a1 + 4);
    if ( v7 )
    {
      v8 = a1 + 8;
      do
      {
        v9 = *(_BYTE *)(v8 + 1);
        if ( (v9 & 8) == 0 && (*(_BYTE *)v8 == 2 || *(_BYTE *)v8 == 13) )
        {
          v10 = *(_DWORD *)(v8 + 4) & a2;
          if ( v10 && (v9 & 0x40) != 0 && SepSidInToken(a3, 0LL, (unsigned __int8 *)(v8 + 8), 1, 0, 0) )
          {
            *a4 |= v10;
          }
        }
        v8 += *(unsigned __int16 *)(v8 + 2);
        --v7;
      }
      while ( v7 );
    }
  }
}
