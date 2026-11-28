/*
 * XREFs of ?Notify@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSInputMethodNotification@@@Z @ 0x180124124
 * Callers:
 *     ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801238D0 (-AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801240B0 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180124300 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_ff62fe7130721b1b05d9a179d224e081_@@@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ff62fe7130721b1b05d9a179d224e081_@@@Z @ 0x18012346C (--$_Notify@V_lambda_ff62fe7130721b1b05d9a179d224e081_@@@-$CSingletonHelper@AEAUSInputMethodNotif.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a2;
  v3[1] = a3;
  SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_Notify<_lambda_ff62fe7130721b1b05d9a179d224e081_>(
    a1,
    (__int64)v3);
}
