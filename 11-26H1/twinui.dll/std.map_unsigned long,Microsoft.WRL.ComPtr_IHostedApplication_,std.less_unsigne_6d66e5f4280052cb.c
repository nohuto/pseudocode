/*
 * XREFs of ??0?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAA@XZ
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ
 *     ??0HostedApplicationExperienceManager@@QEAA@XZ
 *     ??0QuietHoursService@@QEAA@XZ
 *     ?PurgeUnrecoveredViews@HostedApplicationExperienceManager@@UEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>(
        _QWORD *a1)
{
  _QWORD *v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = operator new(48LL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *a1 = v2;
  return a1;
}
