/*
 * XREFs of ??1?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@XZ
 * Callers:
 *     _bond::Deserialize_bond::BuiltInProtocols_bond::CompactBinaryReader_bond::InputBuffer__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$0
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$5
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$6
 * Callees:
 *     ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ
 */

// attributes: thunk
void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::~CompactBinaryReader<bond::InputBuffer>(__int64 a1)
{
  boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>(a1);
}
