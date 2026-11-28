/*
 * XREFs of swscanf_s @ 0x180107270
 * Callers:
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803623A0 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 *     ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z @ 0x180375E9C (-GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x180105B84 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x180106E92 (_o___stdio_common_vswscanf_0.c)
 */

int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, 0LL, va);
}
