/*
 * XREFs of ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18023FC24
 * Callers:
 *     _lambda_1fad3d85eb0805ee46143b16ff342b1e_::operator() @ 0x1802406F4 (_lambda_1fad3d85eb0805ee46143b16ff342b1e_--operator().c)
 *     __lambda_1fad3d85eb0805ee46143b16ff342b1e_::operator()_::_1_::dtor$0 @ 0x1803C4C9B (__lambda_1fad3d85eb0805ee46143b16ff342b1e_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180025928 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem(
        InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
