/*
 * XREFs of ?FinalizeTracking@DripsBlockerTrackingHelper@@QEAAXXZ
 * Callers:
 *     ?FinalizeCSAccountingAndSendETW@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ?EnableEntryAccounting@DripsBlockerTrackingHelper@@IEAAXII_N@Z
 */

void __fastcall DripsBlockerTrackingHelper::FinalizeTracking(DripsBlockerTrackingHelper *this)
{
  unsigned int i; // edi
  char *v3; // rbx
  __int64 v4; // r14
  __int64 v5; // rbp

  if ( !*((_BYTE *)this + 302128) )
  {
    for ( i = 0; i < 0x40; ++i )
    {
      v3 = (char *)this + 4720 * i;
      if ( v3[104] )
      {
        v4 = 0LL;
        *((_QWORD *)v3 + 7) = 0LL;
        *((_QWORD *)v3 + 8) = 0LL;
        *((_QWORD *)v3 + 9) = 0LL;
        *((_QWORD *)v3 + 10) = 0LL;
        *((_QWORD *)v3 + 11) = 0LL;
        for ( *((_DWORD *)v3 + 24) = 0;
              (unsigned int)v4 < *((_DWORD *)v3 + 11);
              *((_DWORD *)v3 + 24) += *(_DWORD *)&v3[8 * v5 + 176] )
        {
          v5 = 9 * v4;
          if ( *(_DWORD *)&v3[72 * v4 + 144] )
          {
            DripsBlockerTrackingHelper::EnableEntryAccounting(this, i, v4, 0);
          }
          v4 = (unsigned int)(v4 + 1);
          *((_QWORD *)v3 + 7) += *(_QWORD *)&v3[8 * v5 + 128];
          *((_QWORD *)v3 + 8) += *(_QWORD *)&v3[8 * v5 + 136];
          *((_QWORD *)v3 + 9) += *(_QWORD *)&v3[8 * v5 + 152];
          *((_QWORD *)v3 + 10) += *(_QWORD *)&v3[8 * v5 + 160];
          *((_DWORD *)v3 + 22) += *(_DWORD *)&v3[8 * v5 + 168];
          *((_DWORD *)v3 + 23) += *(_DWORD *)&v3[8 * v5 + 148];
        }
      }
    }
  }
}
