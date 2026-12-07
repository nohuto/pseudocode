/*
 * XREFs of ?PspQueryWobTicketPriority@@YAJPEAXDKPEAK@Z
 * Callers:
 *     NtManageWobTicket
 * Callees:
 *     __security_check_cookie
 *     KeQueryPriorityThread
 *     ObfDereferenceObject
 *     PspThreadFromTicket
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PspQueryWobTicketPriority(void *Destination, char a2, unsigned int a3, unsigned int *a4)
{
  int v6; // ebx
  PKTHREAD Thread; // [rsp+28h] [rbp-40h] BYREF
  unsigned int *v9; // [rsp+30h] [rbp-38h]
  __int128 Destinationa; // [rsp+38h] [rbp-30h] BYREF

  v9 = a4;
  Thread = 0LL;
  Destinationa = 0LL;
  if ( a3 >= 0x10 )
  {
    if ( a2 )
    {
      RtlCopyFromUser(&Destinationa, Destination, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destinationa, Destination, 0x10uLL);
    }
    v6 = PspThreadFromTicket(&Destinationa, &Thread);
    if ( v6 >= 0 )
    {
      DWORD2(Destinationa) = KeQueryPriorityThread(Thread);
      if ( a2 )
      {
        RtlCopyToUser(Destination, &Destinationa, 0x10uLL);
      }
      else
      {
        RtlCopyVolatileMemory(Destination, &Destinationa, 0x10uLL);
      }
      v6 = 0;
    }
  }
  else
  {
    v6 = -1073741820;
  }
  *v9 = 16;
  if ( Thread )
  {
    ObfDereferenceObject(Thread);
  }
  return (unsigned int)v6;
}
