/*
 * XREFs of ?FindAceIndex@@YA_NPEAU_ACL@@EEKPEAXPEAK@Z
 * Callers:
 *     ?RemoveCapabilityFromDescriptor@@YA_NPEAXK0@Z
 * Callees:
 *     <none>
 */

char __fastcall FindAceIndex(PACL Acl, __int64 a2, __int64 a3, int a4, PSID Sid1, unsigned int *a6)
{
  unsigned int *v6; // r14
  char v7; // bl
  ULONG v10; // edi
  _DWORD *v11; // rsi
  PVOID Ace; // [rsp+40h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  v10 = 0;
  Ace = 0LL;
  *a6 = 0;
  if ( Acl->AceCount )
  {
    while ( RtlGetAce(Acl, v10, &Ace) >= 0 )
    {
      v11 = Ace;
      if ( !*(_BYTE *)Ace && !*((_BYTE *)Ace + 1) && RtlEqualSid(Sid1, (char *)Ace + 8) && a4 == v11[1] )
      {
        *v6 = v10;
        return 1;
      }
      if ( ++v10 >= Acl->AceCount )
      {
        return v7;
      }
    }
  }
  return v7;
}
