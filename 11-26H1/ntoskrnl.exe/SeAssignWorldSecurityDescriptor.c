/*
 * XREFs of SeAssignWorldSecurityDescriptor
 * Callers:
 *     IopGetSetSecurityObject
 * Callees:
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall SeAssignWorldSecurityDescriptor(char *Destination, unsigned int *a2, _DWORD *a3, char a4)
{
  int v8; // edx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // ebp
  char *v12; // rbx
  __int16 v13; // dx
  __int16 v14; // dx
  char *v16; // rcx
  _DWORD *v17; // rcx
  int v18; // ebx

  if ( !a3 )
  {
    return 3221225506LL;
  }
  v8 = *((unsigned __int8 *)SeWorldSid + 1);
  v9 = *a2;
  v10 = 8 * v8 + 36;
  *a2 = v10;
  if ( v9 < v10 )
  {
    return 3221225507LL;
  }
  v11 = 4 * v8 + 8;
  if ( a4 )
  {
    RtlSetUserMemory(Destination, 0, 0x14uLL);
    RtlWriteUCharToUser(Destination, 1);
  }
  else
  {
    RtlSetVolatileMemory(Destination, 0, 0x14uLL);
    *Destination = 1;
  }
  v12 = Destination + 20;
  if ( (*a3 & 1) != 0 )
  {
    v16 = Destination + 20;
    if ( a4 )
    {
      RtlCopyToUser(v16, SeWorldSid, v11);
    }
    else
    {
      RtlCopyVolatileMemory(v16, SeWorldSid, v11);
    }
    v17 = Destination + 4;
    if ( a4 )
    {
      RtlWriteULongToUser(v17, 20);
    }
    else
    {
      *v17 = 20;
    }
    v12 += v11;
  }
  if ( (*a3 & 2) != 0 )
  {
    if ( a4 )
    {
      RtlCopyToUser(v12, SeWorldSid, v11);
    }
    else
    {
      RtlCopyVolatileMemory(v12, SeWorldSid, v11);
    }
    v18 = (_DWORD)v12 - (_DWORD)Destination;
    if ( a4 )
    {
      RtlWriteULongToUser((_DWORD *)Destination + 2, v18);
    }
    else
    {
      *((_DWORD *)Destination + 2) = v18;
    }
  }
  v13 = (*a3 & 4) != 0 ? 4 : 0;
  if ( (*a3 & 8) != 0 )
  {
    v13 = (*a3 & 4) != 0 ? 20 : 16;
  }
  v14 = v13 | 0x8000;
  if ( a4 )
  {
    RtlWriteUShortToUser((_WORD *)Destination + 1, v14);
  }
  else
  {
    *((_WORD *)Destination + 1) = v14;
  }
  return 0LL;
}
