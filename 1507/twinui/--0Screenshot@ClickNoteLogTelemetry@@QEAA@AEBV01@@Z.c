/*
 * XREFs of ??0Screenshot@ClickNoteLogTelemetry@@QEAA@AEBV01@@Z @ 0x18044BF5C
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_00cf9b5e2489aafa2a44dd392708fca2_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_00cf9b5e2489aafa2a44dd392708fca2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_00cf9b5e2489aafa2a44dd392708fca2_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_00cf9b5e2489aafa2a44dd392708fca2_@@@Z @ 0x18044BB18 (--$Make@V-$CTaskWrapper@V_lambda_00cf9b5e2489aafa2a44dd392708fca2_@@@ComTaskPool@Internal@Window.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_80aab0b46e7541934910792bde887f8c_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_80aab0b46e7541934910792bde887f8c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_80aab0b46e7541934910792bde887f8c_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_80aab0b46e7541934910792bde887f8c_@@@Z @ 0x18044BBB0 (--$Make@V-$CTaskWrapper@V_lambda_80aab0b46e7541934910792bde887f8c_@@@ComTaskPool@Internal@Window.c)
 *     ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x18044D240 (-TakeScreenshot@ClickNote@@UEAAJXZ.c)
 *     ?TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z @ 0x18044D350 (-TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x180013148 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 */

ClickNoteLogTelemetry::Screenshot *__fastcall ClickNoteLogTelemetry::Screenshot::Screenshot(
        ClickNoteLogTelemetry::Screenshot *this,
        const struct ClickNoteLogTelemetry::Screenshot *a2)
{
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(this, a2);
  *(_QWORD *)this = &ClickNoteLogTelemetry::Screenshot::`vftable';
  return this;
}
