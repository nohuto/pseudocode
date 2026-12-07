/*
 * XREFs of AlpcpCaptureIdMessage
 * Callers:
 *     NtAlpcImpersonateClientContainerOfPort
 * Callees:
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall AlpcpCaptureIdMessage(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  char PreviousMode; // di
  __int16 UShortFromUser; // ax
  int v8; // eax
  unsigned int *v9; // rcx
  __int64 result; // rax
  int ULongFromUser; // eax

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)(a1 + 4));
  }
  else
  {
    UShortFromUser = *(_WORD *)(a1 + 4);
  }
  if ( (UShortFromUser & 0x1000) != 0 )
  {
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)(a1 + 16));
    }
    else
    {
      ULongFromUser = *(_DWORD *)(a1 + 16);
    }
    *a2 = ULongFromUser;
    if ( !PreviousMode )
    {
      result = *(unsigned int *)(a1 + 20);
      goto LABEL_9;
    }
    v9 = (unsigned int *)(a1 + 20);
  }
  else
  {
    if ( PreviousMode )
    {
      v8 = RtlReadULongFromUser((unsigned int *)(a1 + 24));
    }
    else
    {
      v8 = *(_DWORD *)(a1 + 24);
    }
    *a2 = v8;
    if ( !PreviousMode )
    {
      result = *(unsigned int *)(a1 + 32);
      goto LABEL_9;
    }
    v9 = (unsigned int *)(a1 + 32);
  }
  result = RtlReadULongFromUser(v9);
LABEL_9:
  *a3 = result;
  return result;
}
