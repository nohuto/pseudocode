/*
 * XREFs of ??$Unmarshal@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 * Callers:
 *     ??R_lambda_6a44b10efac5bc4f032f1190dbe27d08_@@QEAA@XZ
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<Windows::Internal::Shell::Experience::ICortanaExperienceManager>(
        CMarshaledInterface *this,
        void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return CMarshaledInterface::_Unmarshal(this, &GUID_cc9f58c7_f178_47ce_b78c_6c5f88e13931, a2, 0);
}
