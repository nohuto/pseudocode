/*
 * XREFs of WPP_SF_sSd @ 0x18001A70C
 * Callers:
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x180002C9C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x1800074A0 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x18001A59C (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sSd(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const wchar_t *a5)
{
  __int64 v5; // r8
  __int64 v7; // rcx
  const wchar_t *v8; // rcx
  __int64 v9; // r8
  const char *v10; // rax

  v5 = -1LL;
  if ( a5 && *a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
  }
  if ( a5 )
  {
    v8 = L"<NULL>";
    if ( *a5 )
      v8 = a5;
  }
  else
  {
    v8 = L"NULL";
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v9 = v5 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  v10 = "NULL";
  if ( a4 )
    v10 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_57b110cfa9802ec15662463092156aa9_Traceguids, a2, v10, v9, v8);
}
