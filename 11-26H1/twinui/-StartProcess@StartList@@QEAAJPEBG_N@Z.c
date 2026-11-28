/*
 * XREFs of ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1803AA7B4
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1803A6C48 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1803A790C (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     wcscmp_0 @ 0x1803BD450 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartList::StartProcess(StartList *this, unsigned __int16 *a2)
{
  struct Accommodation *v2; // rax
  struct Accommodation *v3; // rbx
  StartList *v5; // rcx
  const unsigned __int16 *v6; // rdx

  v2 = Accommodation::Open(a2);
  v3 = v2;
  if ( !v2 )
    return 2147942414LL;
  if ( !wcscmp_0(*((const wchar_t **)v2 + 5), L"SystemSetting") )
    return 2147500037LL;
  v6 = (const unsigned __int16 *)*((_QWORD *)v3 + 3);
  if ( !v6 )
    return 2147500037LL;
  *((_BYTE *)v3 + 84) = 1;
  return StartList::CreateATProcess(v5, v6, v3);
}
