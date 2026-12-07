/*
 * XREFs of Windows::Internal::MakeOpLambda_0_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___lambda_0e153ef6b42f99a28055a976238d06b8___
 * Callers:
 *     ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 */

_QWORD *__fastcall Windows::Internal::MakeOpLambda_0_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___lambda_0e153ef6b42f99a28055a976238d06b8___(
        _QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  v2 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  *v2 = &CCrashDetector::CHandler::`vftable';
  v2[1] = *a1;
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(v2 + 2, a1 + 1);
  *((_DWORD *)v3 + 6) = 0;
  *v3 = &off_1803F47B0;
  `vector constructor iterator'(
    (char *)v3 + 32,
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *((_DWORD *)v3 + 6) = 0;
  return v3;
}
