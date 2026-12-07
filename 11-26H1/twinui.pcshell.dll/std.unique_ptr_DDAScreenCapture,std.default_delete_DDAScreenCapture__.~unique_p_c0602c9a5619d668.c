/*
 * XREFs of ??1?$unique_ptr@VDDAScreenCapture@@U?$default_delete@VDDAScreenCapture@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$reset@VDDAScreenCapture@@$0A@@?$shared_ptr@VDDAScreenCapture@@@std@@QEAAXPEAVDDAScreenCapture@@@Z
 *     ?CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@PEAUHMONITOR__@@@Z
 *     _DDAScreenCapture::CreateInstance_::_1_::dtor$1
 *     _std::shared_ptr_DDAScreenCapture_::reset_DDAScreenCapture_0__::_1_::dtor$1
 * Callees:
 *     ??_GDDAScreenCapture@@QEAAPEAXI@Z
 */

DDAScreenCapture *__fastcall std::unique_ptr<DDAScreenCapture>::~unique_ptr<DDAScreenCapture>(DDAScreenCapture **a1)
{
  DDAScreenCapture *v1; // rcx
  DDAScreenCapture *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return DDAScreenCapture::`scalar deleting destructor'(v1);
  }
  return result;
}
