/*
 * XREFs of MiPagefileMaximumChangePrepare
 * Callers:
 *     MiAttemptChangePagingFileMaximum
 *     MiTargetedPageFileReductionApc
 * Callees:
 *     MiCreatePageFileSpaceBitmaps
 *     MiReleasePageHash
 *     MiReservePageHash
 */

__int64 __fastcall MiPagefileMaximumChangePrepare(unsigned int a1, int a2, unsigned __int64 *a3, _QWORD *a4)
{
  unsigned __int64 v4; // rdi
  unsigned int v8; // ebx
  _QWORD *PageFileSpaceBitmaps; // rax

  v4 = 0LL;
  if ( !a2 || (v4 = MiReservePageHash(a1)) != 0 )
  {
    PageFileSpaceBitmaps = MiCreatePageFileSpaceBitmaps(a1);
    if ( PageFileSpaceBitmaps )
    {
      *a4 = PageFileSpaceBitmaps;
      v8 = 0;
      *a3 = v4;
    }
    else
    {
      v8 = -1073741670;
      if ( v4 )
      {
        MiReleasePageHash(v4, a1);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}
