/*
 * XREFs of UserCaptureSid
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 *     RtlReadUCharFromUser
 */

__int64 __fastcall UserCaptureSid(__int64 a1, char a2, PSID *a3)
{
  unsigned __int8 UCharFromUser; // si
  SIZE_T v5; // rdi
  PVOID v6; // rax

  if ( a2 )
  {
    UCharFromUser = RtlReadUCharFromUser((volatile void *)(a1 + 1));
    v5 = RtlLengthRequiredSid(UCharFromUser);
    ProbeForRead((volatile void *)a1, v5, 4u);
  }
  else
  {
    UCharFromUser = *(_BYTE *)(a1 + 1);
    v5 = RtlLengthRequiredSid(UCharFromUser);
  }
  v6 = Win32AllocPoolZInitImpl(256LL, v5, 1702064981LL);
  *a3 = v6;
  if ( !v6 )
  {
    return 3221225626LL;
  }
  memmove(v6, (const void *)a1, v5);
  *((_BYTE *)*a3 + 1) = UCharFromUser;
  if ( RtlValidSid(*a3) )
  {
    return 0LL;
  }
  GreDeleteFastMutex((char *)*a3);
  *a3 = 0LL;
  return 3221225592LL;
}
