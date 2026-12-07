/*
 * XREFs of _lambda_21eb3c429198df5c8698fb68fbe0024f_::operator()
 * Callers:
 *     ?AllocateAndPopulateHDRMetadataFromDisplay@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAPEAEPEAW4_D3DDDI_HDR_METADATA_TYPE@@PEAI@Z
 *     _DXGKCALLONEXIT__lambda_21eb3c429198df5c8698fb68fbe0024f____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

void __fastcall lambda_21eb3c429198df5c8698fb68fbe0024f_::operator()(__int64 **a1, __int64 a2, __int64 a3)
{
  ReferenceCounted *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  void *v7; // [rsp+20h] [rbp-18h] BYREF
  ReferenceCounted *v8; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (ReferenceCounted *)*a1[1];
  v4 = **a1;
  v5 = *(_QWORD *)(*(_QWORD *)(v4 + 16) + 1896LL);
  v6 = WdLogNewEntry5_WdTrace(v4, a2, a3);
  *(_QWORD *)(v6 + 24) = v3;
  *(_QWORD *)(v6 + 32) = v5;
  WdLogGlobalForLineNumber = 2567;
  if ( v5 && v3 )
  {
    if ( !*(_QWORD *)(v5 + 3232) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2585;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v5 + 3232) + 112LL) )
    {
      v7 = retaddr;
      v8 = 0LL;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v7);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v7);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v7);
      v8 = v3;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v7);
      ReferenceCounted::Release(v3);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v7);
    }
    else
    {
      WdLogSingleEntry1(2LL, v5);
      WdLogGlobalForLineNumber = 2595;
    }
  }
}
