/*
 * XREFs of ?ReleaseExclusiveEngineAccessForProcessCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 */

__int64 __fastcall ReleaseExclusiveEngineAccessForProcessCallback(struct DXGADAPTER *a1, void *a2)
{
  __int64 v4; // r8
  signed int i; // eax
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v7, a1, 1);
  v4 = *((_QWORD *)a1 + 405);
  if ( v4 )
  {
    for ( i = 0; (unsigned int)i < 0xA; ++i )
    {
      if ( *(void **)(v4 + 8LL * i + 1888) == a2 )
      {
        *(_QWORD *)(v4 + 8LL * i + 1888) = 0LL;
      }
    }
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v7);
  return 0LL;
}
