/*
 * XREFs of ?Init@VIDMM_PARTITION_SEGMENT@@UEAAJP6AXPEAX0@Z@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX0@Z@Z
 */

__int64 __fastcall VIDMM_PARTITION_SEGMENT::Init(VIDMM_PARTITION_SEGMENT *this, void (*a2)(void *, void *))
{
  unsigned __int16 *v2; // rbx
  __int64 v5; // rax
  __int64 result; // rax
  unsigned int v7; // edi

  v2 = (unsigned __int16 *)((char *)this + 70);
  if ( g_IsInternalReleaseOrDbg )
  {
    v5 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v5 + 24) = *v2;
    *(_QWORD *)(v5 + 32) = this;
    WdLogGlobalForLineNumber = 520;
  }
  result = VIDMM_SEGMENT::Init(this, a2);
  v7 = result;
  if ( (int)result >= 0 )
  {
    WdLogSingleEntry1(4LL, *v2);
    result = v7;
    WdLogGlobalForLineNumber = 530;
  }
  return result;
}
