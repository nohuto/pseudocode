/*
 * XREFs of PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe
 * Callers:
 *     PopDirectedDripsDiagPnpActionQueueAccountingUpdate
 *     PopDirectedDripsDiagQueryAndResetPnpAccounting
 * Callees:
 *     <none>
 */

__int64 __fastcall PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe(__int64 a1, char a2)
{
  __int64 j; // rcx
  __int64 result; // rax
  __int64 i; // rcx

  if ( a2 )
  {
    if ( dword_140F0BD9C != 30 )
    {
      qword_140F0BE30 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( dword_140F0BD98 )
    {
      qword_140F0BE28 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    for ( i = 0LL; i != 30; ++i )
    {
      result = *((unsigned int *)&PopDirectedDripsDiagSessionContext + i + 16);
      *((_DWORD *)&PopDirectedDripsDiagSessionContext + i + 114) += result;
    }
  }
  else
  {
    if ( dword_140F0BD9C != 30 )
    {
      *(&PopDirectedDripsDiagSessionContext + (unsigned int)dword_140F0BD9C + 27) = (char *)*(&PopDirectedDripsDiagSessionContext
                                                                                            + (unsigned int)dword_140F0BD9C
                                                                                            + 27)
                                                                                  + *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                                                  - qword_140F0BE30;
      qword_140F0BE30 = 0LL;
    }
    if ( dword_140F0BD98 )
    {
      qword_140F0BE20 += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0BE28;
      qword_140F0BE28 = 0LL;
    }
    for ( j = 0LL; j != 30; ++j )
    {
      result = *((unsigned int *)&PopDirectedDripsDiagSessionContext + j + 16);
      *((_DWORD *)&PopDirectedDripsDiagSessionContext + j + 114) -= result;
    }
  }
  byte_140F0BE18 = a2;
  return result;
}
