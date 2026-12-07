/*
 * XREFs of ?ReleaseSystemResource@CSystemChannel@DirectComposition@@QEAAXVResourceHandle@@@Z
 * Callers:
 *     ?CreateSystemResource@CConnection@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?ReleaseSystemResource@CConnection@DirectComposition@@QEAAXVResourceHandle@@@Z
 * Callees:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 */

unsigned __int64 __fastcall DirectComposition::CSystemChannel::ReleaseSystemResource(RTL_GENERIC_TABLE *a1, int a2)
{
  PRTL_SPLAY_LINKS v3; // rcx
  struct DirectComposition::CResourceMarshaler *v4; // r8
  struct DirectComposition::CResourceMarshaler *v5; // rdx
  unsigned __int64 result; // rax

  v3 = (PRTL_SPLAY_LINKS)(unsigned int)(a2 - 1);
  if ( a2 && v3 < a1[2].TableRoot )
  {
    v4 = *(struct DirectComposition::CResourceMarshaler **)((char *)a1[1].AllocateRoutine
                                                          + (__int64)a1[2].InsertOrderList.Flink * (_QWORD)v3);
  }
  else
  {
    v4 = 0LL;
  }
  v5 = 0LL;
  if ( v4 != (struct DirectComposition::CResourceMarshaler *)1 )
  {
    v5 = v4;
  }
  result = DirectComposition::CApplicationChannel::ReleaseResource(a1, v5);
  if ( !result )
  {
    return DirectComposition::CApplicationChannel::Commit(
             (DirectComposition::CApplicationChannel *)a1,
             0LL,
             0LL,
             0,
             0LL,
             0LL,
             0LL,
             0);
  }
  return result;
}
