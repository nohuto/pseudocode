/*
 * XREFs of PopAudioAccountingCallback
 * Callers:
 *     PopWnfAudioCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall PopAudioAccountingCallback(char a1)
{
  __int64 result; // rax

  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( a1 )
  {
    qword_140E27310 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  else
  {
    if ( qword_140E272C8 )
    {
      if ( qword_140E272C8 <= (unsigned __int64)qword_140E27310 )
      {
        result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140E27310;
      }
      else
      {
        result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140E272C8;
      }
      qword_140E27318 += result;
    }
    qword_140E27310 = 0LL;
  }
  return result;
}
