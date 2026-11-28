/*
 * XREFs of ??0ResultException@wil@@QEAA@J@Z @ 0x180070468
 * Callers:
 *     ?IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@5@AEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@5@@Z @ 0x18006F034 (-IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics@Micros.c)
 * Callees:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180006738 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

wil::ResultException *__fastcall wil::ResultException::ResultException(wil::ResultException *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  _OWORD v5[9]; // [rsp+20h] [rbp-128h] BYREF
  _OWORD v6[9]; // [rsp+B0h] [rbp-98h] BYREF

  memset_0(v5, 0, sizeof(v5));
  *(_QWORD *)&v5[0] = 0x87C5101900000000uLL;
  v2 = v5[0];
  *((_QWORD *)this + 18) = 0LL;
  v3 = v5[1];
  *((_QWORD *)this + 19) = 0LL;
  v6[0] = v2;
  v6[1] = v3;
  v6[2] = v5[2];
  v6[3] = v5[3];
  v6[4] = v5[4];
  v6[5] = v5[5];
  v6[6] = v5[6];
  v6[7] = v5[7];
  v6[8] = v5[8];
  wil::StoredFailureInfo::SetFailureInfo(this, (const struct wil::FailureInfo *)v6);
  return this;
}
