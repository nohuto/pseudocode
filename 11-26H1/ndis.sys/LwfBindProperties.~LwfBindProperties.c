/*
 * XREFs of ??1LwfBindProperties@@QEAA@XZ
 * Callers:
 *     ??1NdisBindBuilderGlobal@@QEAA@XZ
 *     ?moveElements@?$KArray@ULwfBindProperties@@$00@Rtl@@AEAAXKKK@Z
 *     ?ndisReadLwfById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?reserve@?$KArray@ULwfBindProperties@@$00@Rtl@@QEAA_N_K@Z
 * Callees:
 *     <none>
 */

void __fastcall LwfBindProperties::~LwfBindProperties(LwfBindProperties *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'rrAK');
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'rrAK');
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
