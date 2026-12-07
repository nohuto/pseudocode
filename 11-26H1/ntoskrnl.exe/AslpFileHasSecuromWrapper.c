/*
 * XREFs of AslpFileHasSecuromWrapper
 * Callers:
 *     AslpFileGetExeWrapper
 * Callees:
 *     __security_check_cookie
 *     MmIsUserAddress
 *     RtlCopyFromUser
 *     strncmp
 */

__int64 __fastcall AslpFileHasSecuromWrapper(char *a1, unsigned __int16 a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // esi
  BOOLEAN IsUserAddress; // r15
  __int64 v6; // rdi
  char *v7; // rcx
  char Str1[16]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v10; // [rsp+30h] [rbp-58h]
  __int64 v11; // [rsp+40h] [rbp-48h]

  v2 = a2;
  *(_OWORD *)Str1 = 0LL;
  v11 = 0LL;
  v4 = 0;
  v10 = 0LL;
  IsUserAddress = MmIsUserAddress(a1);
  v6 = 0LL;
  if ( (_WORD)v2 )
  {
    while ( 1 )
    {
      v7 = &a1[40 * v6];
      if ( IsUserAddress )
      {
        RtlCopyFromUser(Str1, &a1[40 * v6], 0x28uLL);
        v7 = Str1;
      }
      if ( *((_DWORD *)v7 + 3) && *((_DWORD *)v7 + 2) && !strncmp(v7, ".securom", 8uLL) )
      {
        break;
      }
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= v2 )
      {
        return v4;
      }
    }
    return 1;
  }
  return v4;
}
