/*
 * XREFs of SeSecureBootQueryInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall SeSecureBootQueryInformation(int a1, char *a2, unsigned int a3, unsigned int *a4, char a5)
{
  unsigned int v7; // ebx
  char *v8; // rcx
  char *v9; // rsi
  unsigned int v10; // eax
  size_t v11; // r8
  char *v12; // rdx
  volatile void *v13; // rcx
  int v14; // edx
  char v16; // al
  size_t v17; // r8
  volatile void *v18; // rcx
  volatile void *v19; // rdx
  size_t v20; // rcx
  unsigned int v21; // eax
  __int128 Source; // [rsp+30h] [rbp-28h] BYREF
  __int64 v23; // [rsp+40h] [rbp-18h]

  v7 = 0;
  Source = 0LL;
  v23 = 0LL;
  if ( a1 == 143 )
  {
    goto LABEL_2;
  }
  if ( a1 != 145 )
  {
    if ( a1 != 171 )
    {
      if ( a1 != 179 )
      {
        return (unsigned int)-1073741821;
      }
      v19 = g_SecureBootActivePlatformManifest;
      if ( !g_SecureBootActivePlatformManifest )
      {
        return (unsigned int)-1058340858;
      }
      v20 = (unsigned int)g_SecureBootActivePlatformManifestSize;
      v21 = g_SecureBootActivePlatformManifestSize + 4;
      *a4 = g_SecureBootActivePlatformManifestSize + 4;
      if ( a3 >= v21 )
      {
        v17 = v20;
        v18 = a2 + 4;
        if ( a5 )
        {
          RtlCopyToUser(v18, v19, v17);
        }
        else
        {
          RtlCopyVolatileMemory(v18, v19, v17);
        }
        return v7;
      }
      return (unsigned int)-1073741820;
    }
LABEL_2:
    v8 = (char *)qword_140E68268;
    if ( !qword_140E68268 )
    {
      return (unsigned int)-2143092730;
    }
    if ( a1 == 171 )
    {
      *a4 = 28;
      v9 = a2;
      v10 = *((_DWORD *)v8 + 14) + 28;
    }
    else
    {
      v9 = 0LL;
      v10 = 24;
    }
    *a4 = v10;
    if ( a3 >= v10 )
    {
      Source = *(_OWORD *)(v8 + 4);
      LODWORD(v23) = *((_DWORD *)v8 + 5);
      HIDWORD(v23) = *((_DWORD *)v8 + 8);
      if ( a5 )
      {
        RtlCopyToUser(a2, &Source, 0x18uLL);
      }
      else
      {
        RtlCopyVolatileMemory(a2, &Source, 0x18uLL);
      }
      if ( a1 == 171 )
      {
        v11 = *((unsigned int *)qword_140E68268 + 14);
        v12 = (char *)qword_140E68268 + 60;
        v13 = v9 + 28;
        if ( a5 )
        {
          RtlCopyToUser(v13, v12, v11);
        }
        else
        {
          RtlCopyVolatileMemory(v13, v12, v11);
        }
        v14 = *((_DWORD *)qword_140E68268 + 14);
        if ( a5 )
        {
          RtlWriteULongToUser((_DWORD *)v9 + 6, v14);
        }
        else
        {
          *((_DWORD *)v9 + 6) = v14;
        }
      }
      return v7;
    }
    return (unsigned int)-1073741820;
  }
  *a4 = 2;
  if ( a3 < 2 )
  {
    return (unsigned int)-1073741820;
  }
  v16 = Source;
  if ( (dword_140E68274 & 1) != 0 )
  {
    v16 = 1;
  }
  LOBYTE(Source) = v16;
  BYTE1(Source) = (dword_140E68274 & 8) != 0;
  if ( a5 )
  {
    RtlWriteUShortToUser(a2, Source);
  }
  else
  {
    RtlCopyVolatileMemory(a2, &Source, 2uLL);
  }
  return v7;
}
