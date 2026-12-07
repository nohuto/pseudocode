/*
 * XREFs of RtlStringCopyWorkerW
 * Callers:
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCopyWorkerW(_WORD *a1, __int64 a2, __int64 a3, _WORD *a4)
{
  __int64 i; // rcx
  _WORD *v6; // rcx
  __int64 result; // rax

  for ( i = 2147483646LL; a2; --a2 )
  {
    if ( !i )
    {
      break;
    }
    if ( !*a4 )
    {
      break;
    }
    *a1++ = *a4++;
    --i;
  }
  v6 = a1 - 1;
  if ( a2 )
  {
    v6 = a1;
  }
  result = a2 == 0 ? 0x80000005 : 0;
  *v6 = 0;
  return result;
}
