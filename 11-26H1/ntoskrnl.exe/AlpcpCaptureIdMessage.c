/*
 * XREFs of AlpcpCaptureIdMessage
 * Callers:
 *     NtAlpcImpersonateClientContainerOfPort
 * Callees:
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall AlpcpCaptureIdMessage(PPORT_MESSAGE a1, _DWORD *a2, _DWORD *a3)
{
  char PreviousMode; // di
  __int16 UShortFromUser; // ax
  int MessageId; // eax
  $3FAD5E4597DD3BBA11FE6BC512AA73EF *v9; // rcx
  __int64 result; // rax
  int ULongFromUser; // eax

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)&a1->u2);
  }
  else
  {
    UShortFromUser = a1->u2.s2.Type;
  }
  if ( (UShortFromUser & 0x1000) != 0 )
  {
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)&a1->DoNotUseThisField + 2);
    }
    else
    {
      ULongFromUser = *((_DWORD *)&a1->DoNotUseThisField + 2);
    }
    *a2 = ULongFromUser;
    if ( !PreviousMode )
    {
      result = *((unsigned int *)&a1->DoNotUseThisField + 3);
      goto LABEL_9;
    }
    v9 = ($3FAD5E4597DD3BBA11FE6BC512AA73EF *)((char *)&a1->DoNotUseThisField + 12);
  }
  else
  {
    if ( PreviousMode )
    {
      MessageId = RtlReadULongFromUser(&a1->MessageId);
    }
    else
    {
      MessageId = a1->MessageId;
    }
    *a2 = MessageId;
    if ( !PreviousMode )
    {
      result = a1->CallbackId;
      goto LABEL_9;
    }
    v9 = &a1->32;
  }
  result = RtlReadULongFromUser((unsigned int *)v9);
LABEL_9:
  *a3 = result;
  return result;
}
