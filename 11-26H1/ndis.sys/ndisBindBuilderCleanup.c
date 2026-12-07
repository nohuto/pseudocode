/*
 * XREFs of ?ndisBindBuilderCleanup@@YAXXZ
 * Callers:
 *     ?ndisBindBuilderInitialize@@YAJXZ
 *     ?ndisBindInitialize@@YAJXZ
 * Callees:
 *     ??1NdisBindBuilderGlobal@@QEAA@XZ
 */

void ndisBindBuilderCleanup(void)
{
  PVOID v0; // rbx

  v0 = qword_140125760;
  if ( qword_140125760 )
  {
    NdisBindBuilderGlobal::~NdisBindBuilderGlobal((NdisBindBuilderGlobal *)qword_140125760);
    ExFreePoolWithTag(v0, 'GBDN');
    qword_140125760 = 0LL;
  }
}
