/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@std@@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@0@V10@V10@AEBV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@@Z
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _lambda_479f9115d8d8dade73fb07279a22f66f_::operator()
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>>>,std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  for ( ; a2 != a3; a2 += 2 )
  {
    if ( *a2 == *a4 )
    {
      break;
    }
  }
  *a1 = a2;
  return a1;
}
