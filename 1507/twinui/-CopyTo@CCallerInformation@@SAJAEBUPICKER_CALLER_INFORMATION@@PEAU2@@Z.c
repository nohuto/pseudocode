/*
 * XREFs of ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x1804213F8
 * Callers:
 *     ?GetCallerInformation@CContactPicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z @ 0x1803C0390 (-GetCallerInformation@CContactPicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z @ 0x180406410 (-GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z.c)
 *     _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::operator() @ 0x1804BA2A4 (_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_--operator().c)
 * Callees:
 *     ?s_CopyCoTaskMemString@@YAJPEBGPEAPEAG@Z @ 0x180421858 (-s_CopyCoTaskMemString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CCallerInformation::CopyTo(const unsigned __int16 **a1, unsigned __int16 **a2)
{
  __int64 result; // rax

  result = s_CopyCoTaskMemString(*a1, a2);
  if ( (int)result >= 0 )
  {
    result = s_CopyCoTaskMemString(a1[1], a2 + 1);
    if ( (int)result >= 0 )
    {
      result = s_CopyCoTaskMemString(a1[2], a2 + 2);
      if ( (int)result >= 0 )
      {
        result = s_CopyCoTaskMemString(a1[3], a2 + 3);
        if ( (int)result >= 0 )
        {
          result = s_CopyCoTaskMemString(a1[4], a2 + 4);
          if ( (int)result >= 0 )
            return s_CopyCoTaskMemString(a1[5], a2 + 5);
        }
      }
    }
  }
  return result;
}
