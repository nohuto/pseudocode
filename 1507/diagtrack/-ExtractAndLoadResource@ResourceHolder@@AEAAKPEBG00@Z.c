/*
 * XREFs of ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z @ 0x1800D4450
 * Callers:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x1800D4130 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z.c)
 * Callees:
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1800D4654 (-Close@ResourceHolder@@QEAAXXZ.c)
 */

DWORD __fastcall ResourceHolder::ExtractAndLoadResource(
        ResourceHolder *this,
        wchar_t *Source,
        LPCWSTR lpName,
        LPCWSTR lpType)
{
  LPVOID *i; // rax
  unsigned __int16 *v9; // rcx
  int v10; // r9d
  int v11; // edx
  __int64 v12; // rax
  unsigned __int64 v13; // r14
  HANDLE ProcessHeap; // rax
  DWORD LastError; // ebx
  wchar_t *v16; // rsi
  HMODULE Library; // rbx
  HANDLE v18; // rax
  LPVOID **v19; // rax
  HRSRC Resource; // rax
  HRSRC v22; // rbx
  DWORD v23; // ebx
  HGLOBAL v24; // rax
  DWORD v25; // eax
  LPVOID v26; // rax

  EnterCriticalSection(&g_LibraryCache);
  for ( i = (LPVOID *)lpMem; i != &lpMem; i = (LPVOID *)*i )
  {
    v9 = (unsigned __int16 *)i + 14;
    do
    {
      v10 = *(unsigned __int16 *)((char *)v9 + (char *)Source - ((char *)i + 28));
      v11 = *v9 - v10;
      if ( v11 )
        break;
      ++v9;
    }
    while ( v10 );
    if ( !v11 )
    {
      ++*((_DWORD *)i + 6);
      Library = (HMODULE)i[2];
LABEL_20:
      LeaveCriticalSection(&g_LibraryCache);
      goto LABEL_21;
    }
  }
  v12 = -1LL;
  do
    ++v12;
  while ( Source[v12] );
  v13 = 2 * v12 + 2;
  ProcessHeap = GetProcessHeap();
  LastError = 8;
  v16 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, v13 + 28);
  if ( v16 )
  {
    Library = LoadLibraryExW((LPCWSTR)Source, 0LL, 0x20u);
    if ( Library )
    {
      wcscpy_s(v16 + 14, v13 >> 1, Source);
      *((_DWORD *)v16 + 6) = 1;
      *((_QWORD *)v16 + 2) = Library;
      v19 = (LPVOID **)off_180143A20;
      *(_QWORD *)v16 = &lpMem;
      *((_QWORD *)v16 + 1) = v19;
      if ( *v19 != &lpMem )
        __fastfail(3u);
      *v19 = (LPVOID *)v16;
      off_180143A20 = (_UNKNOWN **)v16;
      goto LABEL_20;
    }
    LastError = GetLastError();
  }
  LeaveCriticalSection(&g_LibraryCache);
  if ( v16 )
  {
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v16);
  }
  SetLastError(LastError);
  Library = 0LL;
LABEL_21:
  *((_QWORD *)this + 5) = Library;
  if ( !Library )
    return GetLastError();
  Resource = FindResourceExW(Library, lpType, lpName, 0);
  v22 = Resource;
  if ( Resource )
  {
    v24 = LoadResource(*((HMODULE *)this + 5), Resource);
    *((_QWORD *)this + 4) = v24;
    if ( v24 )
    {
      v25 = SizeofResource(*((HMODULE *)this + 5), v22);
      *((_DWORD *)this + 6) = v25;
      if ( v25 )
      {
        v26 = LockResource(*((HGLOBAL *)this + 4));
        *(_QWORD *)this = v26;
        if ( v26 )
          return 0;
      }
    }
  }
  v23 = GetLastError();
  ResourceHolder::Close(this);
  return v23;
}
