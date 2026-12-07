/*
 * XREFs of ?AddSource@DMMVIDEOPRESENTSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDEOPRESENTSOURCE@@@@@Z
 * Callers:
 *     ?AddSource@DXGPORTDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDEOPRESENTSOURCESET__@@PEBU_D3DKMDT_VIDEO_PRESENT_SOURCE@@@Z
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ?Add@?$Set@VDMMVIDEOPRESENTSOURCE@@@@QEAAEQEAVDMMVIDEOPRESENTSOURCE@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDEOPRESENTSOURCE@@@@QEBAPEAVDMMVIDEOPRESENTSOURCE@@I@Z
 */

__int64 __fastcall DMMVIDEOPRESENTSOURCESET::AddSource(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // r11
  unsigned int v6; // edi

  if ( !*a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 58;
  }
  v4 = IndexedSet<DMMVIDEOPRESENTSOURCE>::FindById(a1, *(_DWORD *)(*a2 + 24));
  if ( !v4 )
  {
    if ( Set<DMMVIDEOPRESENTSOURCE>::Add(a1, v5) )
    {
      *a2 = 0LL;
      v6 = 0;
      goto LABEL_9;
    }
LABEL_8:
    WdLogSingleEntry2(2LL, *a2, a1);
    WdLogGlobalForLineNumber = 80;
    v6 = -1071774953;
    goto LABEL_9;
  }
  if ( v4 == v5 )
  {
    goto LABEL_8;
  }
  WdLogSingleEntry3(2LL, *(unsigned int *)(v5 + 24), v5, a1);
  WdLogGlobalForLineNumber = 89;
  v6 = -1071774927;
LABEL_9:
  auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))a2);
  return v6;
}
