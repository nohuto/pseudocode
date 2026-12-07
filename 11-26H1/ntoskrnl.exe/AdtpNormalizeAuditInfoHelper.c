/*
 * XREFs of AdtpNormalizeAuditInfoHelper
 * Callers:
 *     AdtpWriteToEtw
 *     AdtpWriteToEtwEx
 * Callees:
 *     <none>
 */

void __fastcall AdtpNormalizeAuditInfoHelper(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // r10
  int v5; // r9d
  __int64 v6; // rcx
  unsigned int v7; // r9d
  __int64 v8; // rax
  unsigned int v9; // r9d
  __int64 v10; // rax

  if ( a1 )
  {
    if ( a2 || (*(_DWORD *)(a1 + 20) & 1) == 0 )
    {
      return;
    }
    v3 = *(_DWORD *)(a1 + 8);
    v4 = a1 + 24;
    a2 = a1;
  }
  else
  {
    if ( !a2 || (*(_DWORD *)(a2 + 24) & 1) == 0 )
    {
      return;
    }
    v3 = *(_DWORD *)(a2 + 12);
    v4 = a2 + 32;
  }
  for ( ; v3; --v3 )
  {
    v5 = *(_DWORD *)v4;
    if ( *(int *)v4 <= 23 )
    {
      switch ( v5 )
      {
        case 23:
        case 1:
        case 2:
        case 4:
        case 8:
        case 9:
        case 13:
LABEL_15:
          *(_QWORD *)(v4 + 24) += a2;
          if ( v5 == 1 || ((v5 - 2) & 0xFFFFFFDF) == 0 )
          {
            *(_QWORD *)(*(_QWORD *)(v4 + 24) + 8LL) += a2;
          }
          break;
        case 16:
          v6 = a2 + *(_QWORD *)(v4 + 24);
          *(_QWORD *)(v4 + 24) = v6;
          if ( *(_DWORD *)v6 )
          {
            *(_QWORD *)(v6 + 8) += a2;
            v9 = 0;
            v10 = *(_QWORD *)(v6 + 8);
            do
            {
              *(_QWORD *)(v10 + 16) += a2;
              v10 += 24LL;
              ++v9;
            }
            while ( v9 < *(_DWORD *)v6 );
            break;
          }
LABEL_31:
          *(_QWORD *)(v6 + 8) = 0LL;
          break;
        case 17:
          a2 = a1;
          v6 = a1 + *(_QWORD *)(v4 + 24);
          *(_QWORD *)(v4 + 24) = v6;
          if ( *(_DWORD *)v6 )
          {
            *(_QWORD *)(v6 + 8) += a1;
            v7 = 0;
            v8 = *(_QWORD *)(v6 + 8);
            do
            {
              *(_QWORD *)(v8 + 8) += a1;
              v8 += 16LL;
              ++v7;
            }
            while ( v7 < *(_DWORD *)v6 );
            break;
          }
          goto LABEL_31;
      }
    }
    else if ( v5 == 24 || v5 == 25 || v5 == 28 || v5 == 29 || v5 == 30 || v5 == 31 || v5 == 32 || v5 == 34 )
    {
      goto LABEL_15;
    }
    v4 += 32LL;
  }
}
