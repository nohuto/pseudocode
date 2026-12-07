/*
 * XREFs of EtwpEnumerateTraceGuids
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpGetNextGuidEntry
 */

__int64 __fastcall EtwpEnumerateTraceGuids(__int64 a1, __int64 a2, unsigned int a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned int v4; // ebx
  _QWORD *NextGuidEntry; // rdx
  __int64 i; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 result; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r10
  __int64 v15; // rcx
  unsigned int j; // edx
  __int64 v17; // r11
  unsigned int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rcx

  v4 = 0;
  NextGuidEntry = 0LL;
  for ( i = a1; ; a1 = i )
  {
    NextGuidEntry = EtwpGetNextGuidEntry(a1, NextGuidEntry, 0, a4);
    if ( !NextGuidEntry )
    {
      break;
    }
    v10 = v4++;
    if ( v4 > 0x71C71C7 )
    {
      result = 2147483653LL;
      goto LABEL_8;
    }
    if ( v4 <= a3 )
    {
      v11 = 9 * v10;
      *(_OWORD *)(a2 + 4 * v11) = *(_OWORD *)(NextGuidEntry + 5);
      *(_DWORD *)(a2 + 4 * v11 + 28) = *((_DWORD *)NextGuidEntry + 20);
      *(_DWORD *)(a2 + 4 * v11 + 20) = *((unsigned __int16 *)NextGuidEntry + 44);
      *(_DWORD *)(a2 + 4 * v11 + 24) = *((unsigned __int8 *)NextGuidEntry + 90);
      *(_BYTE *)(a2 + 4 * v11 + 32) = *((_BYTE *)NextGuidEntry + 91) & 1;
    }
  }
  if ( i == EtwpHostSiloState )
  {
    v13 = 0xFFFFF78000000380uLL;
    v14 = 0xFFFFF78000000381uLL;
  }
  else
  {
    v15 = *(_QWORD *)(*(_QWORD *)(i + 8) + 1288LL);
    v13 = v15 + 550;
    v14 = v15 + 551;
  }
  for ( j = 0; j < 0xA; ++j )
  {
    v17 = LOBYTE((&EtwpUmglProviders)[2 * j + 1]);
    if ( *(_BYTE *)(v13 + 2 * v17) )
    {
      v18 = v4 + 1;
      if ( v4 + 1 > 0x71C71C7 )
      {
        result = 2147483653LL;
        LODWORD(a4->Thread) = v18;
        return result;
      }
      v19 = v4++;
      if ( v18 <= a3 )
      {
        v20 = 9 * v19;
        *(_OWORD *)(a2 + 4 * v20) = *(_OWORD *)&(*(&EtwpUmglProviders)[2 * j])[0];
        *(_DWORD *)(a2 + 4 * v20 + 20) = *(unsigned __int8 *)(v13 + 2 * v17);
        *(_DWORD *)(a2 + 4 * v20 + 28) = *(unsigned __int8 *)(v14 + 2 * v17);
        *(_DWORD *)(a2 + 4 * v20 + 24) = 0;
        *(_BYTE *)(a2 + 4 * v20 + 32) = 1;
      }
    }
  }
  result = 0LL;
  if ( v4 > a3 )
  {
    result = 3221225507LL;
  }
LABEL_8:
  LODWORD(a4->Thread) = v4;
  return result;
}
