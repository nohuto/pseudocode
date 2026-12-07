/*
 * XREFs of VfXdvExcludeParseRegistryString
 * Callers:
 *     VfInitBootDriversLoaded
 * Callees:
 *     VfDriverLock
 *     VfDriverUnlock
 *     VfSuspectExcludedDriversAllocateEntry
 */

int VfXdvExcludeParseRegistryString()
{
  unsigned __int64 Entry; // rax
  __int64 *v1; // rcx
  __int64 v2; // r12
  __int64 *v3; // rsi
  unsigned __int64 v4; // rdx
  __int64 *i; // rbx
  unsigned __int64 v6; // rdx
  int v7; // edx
  _QWORD *v8; // rdi
  _QWORD *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF

  LODWORD(Entry) = VfXdvSuppressDriversBufferLength;
  v11 = 0LL;
  if ( VfXdvSuppressDriversBufferLength == -1 )
  {
    VfXdvSuppressDriversBufferLength = 0;
  }
  else
  {
    v1 = VfXdvSuppressDriversBuffer;
    Entry = ((unsigned __int64)(unsigned int)VfXdvSuppressDriversBufferLength - 2) >> 1;
    v2 = 0x100002601LL;
    v3 = (__int64 *)((char *)VfXdvSuppressDriversBuffer + 2 * Entry);
    while ( v1 < v3 )
    {
      v4 = *(unsigned __int16 *)v1;
      if ( (unsigned int)v4 <= 0x20 && _bittest64(&v2, v4) || (_WORD)v4 == 12288 )
      {
        v1 = (__int64 *)((char *)v1 + 2);
      }
      else
      {
        Entry = (unsigned __int64)v1 + 2;
        if ( (_DWORD)v4 == 34 )
        {
          for ( i = (__int64 *)((char *)v1 + 4); i < v3; i = (__int64 *)((char *)i + 2) )
          {
            if ( *(_WORD *)i == 34 )
            {
              v1 = (__int64 *)((char *)v1 + 2);
              goto LABEL_21;
            }
          }
          return Entry;
        }
        i = (__int64 *)((char *)v1 + 2);
        if ( Entry < (unsigned __int64)v3 )
        {
          do
          {
            v6 = *(unsigned __int16 *)i;
            if ( (unsigned int)v6 <= 0x20 && _bittest64(&v2, v6) )
            {
              break;
            }
            if ( (_WORD)v6 == 12288 )
            {
              break;
            }
            i = (__int64 *)((char *)i + 2);
          }
          while ( i < v3 );
        }
LABEL_21:
        Entry = ((char *)i - (char *)v1) >> 1;
        v7 = 2 * Entry;
        if ( 2 * (_DWORD)Entry )
        {
          LODWORD(Entry) = v7 + 2;
          LOWORD(v11) = v7;
          WORD1(v11) = v7 + 2;
          if ( (unsigned __int16)(v7 + 2) < (unsigned __int16)v7 )
          {
            return Entry;
          }
          *((_QWORD *)&v11 + 1) = v1;
          Entry = (unsigned __int64)VfSuspectExcludedDriversAllocateEntry((unsigned __int16 *)&v11, 0x45586656u);
          v8 = (_QWORD *)Entry;
          if ( Entry )
          {
            VfDriverLock();
            v9 = (_QWORD *)qword_140F09328;
            if ( *(__int64 **)qword_140F09328 != &VfXdvExcludedDriversList )
            {
              __fastfail(3u);
            }
            *v8 = &VfXdvExcludedDriversList;
            v8[1] = v9;
            *v9 = v8;
            qword_140F09328 = (__int64)v8;
            LODWORD(Entry) = VfDriverUnlock();
          }
        }
        v1 = (__int64 *)((char *)i + 2);
      }
    }
  }
  return Entry;
}
