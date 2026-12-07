/*
 * XREFs of SepRmSetAuditEventWrkr
 * Callers:
 *     <none>
 * Callees:
 *     PsIsCurrentThreadInServerSilo
 */

char __fastcall SepRmSetAuditEventWrkr(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 i; // r8
  __int16 v6; // r11
  __int16 v7; // dx
  __int16 v8; // r9
  __int16 v9; // r10
  int v10; // ecx
  int v11; // edx

  *(_DWORD *)(a2 + 40) = 0;
  LOBYTE(v3) = PsIsCurrentThreadInServerSilo();
  if ( !(_BYTE)v3 )
  {
    v4 = 0;
    for ( i = 0LL; i != 9; ++i )
    {
      v6 = *((_WORD *)&AdtpPerCategoryCount + i);
      v7 = 0;
      SeAuditingStateByCategory[i] = 0;
      v8 = 0;
      if ( !v6 )
      {
        goto LABEL_14;
      }
      v9 = v6;
      do
      {
        SeAuditingState[v4] = 0;
        if ( (*(_BYTE *)(a1 + 2LL * v4 + 44) & 1) != 0 )
        {
          LOBYTE(SeAuditingState[v4]) = 1;
          ++v7;
        }
        if ( (*(_BYTE *)(a1 + 2LL * v4 + 44) & 2) != 0 )
        {
          HIBYTE(SeAuditingState[v4]) = 1;
          ++v8;
        }
        ++v4;
        --v9;
      }
      while ( v9 );
      if ( v7 )
      {
        if ( v7 == v6 )
        {
          v10 = 65;
          v11 = 17;
          v3 = 33;
        }
        else
        {
          v10 = 66;
          v11 = 18;
          v3 = 34;
        }
      }
      else
      {
LABEL_14:
        v10 = 68;
        v11 = 20;
        v3 = 36;
      }
      if ( v8 )
      {
        v10 = v3;
        if ( v8 == v6 )
        {
          v10 = v11;
        }
      }
      SeAuditingStateByCategory[i] = v10;
    }
    SepRmAuditingEnabled = 1;
  }
  return v3;
}
