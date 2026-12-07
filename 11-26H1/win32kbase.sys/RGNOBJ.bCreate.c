/*
 * XREFs of ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bOutline@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     _guard_dispatch_icall
 *     EngSetLastError
 */

__int64 __fastcall RGNOBJ::bCreate(RGNOBJ *this, struct EPATHOBJ *a2, const struct EXFORMOBJR *a3)
{
  unsigned int v3; // ebx
  REGION_CORE *v7; // r10
  unsigned int sizeScan; // eax
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  v7 = (REGION_CORE *)(*(_QWORD *)this + 24LL);
  if ( qword_1402ACAE8 )
  {
    return (*(__int64 (__fastcall **)(unsigned __int64, struct EPATHOBJ *, const struct EXFORMOBJR *, _QWORD))(*qword_1402ACAE8 + 272LL))(
             (unsigned __int64)v7 & -(__int64)(*(_QWORD *)this != 0LL),
             a2,
             a3,
             -*(_QWORD *)this);
  }
  sizeScan = REGION_CORE::get_sizeScan(v7);
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10, sizeScan);
  if ( v10 )
  {
    RGNOBJ::vCopy((RGNOBJ *)&v10, this);
    v3 = RGNOBJ::bOutline((RGNOBJ *)&v10, a2, a3);
  }
  else
  {
    EngSetLastError(8u);
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10);
  return v3;
}
