/*
 * XREFs of ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$T@Z @ 0x1801CCAE0
 * Callers:
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800165C0 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18001666C (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 * Callees:
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x1801CCA74 (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
 */

_QWORD *__fastcall std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
        _QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>(a1);
  return a1;
}
