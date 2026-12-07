/*
 * XREFs of _invalid_parameter
 * Callers:
 *     _fgetwc_nolock
 *     _fputwc_nolock
 *     _input_l
 *     _input_s
 *     _lfind
 *     _makepath_s
 *     _output_l
 *     _output_s
 *     _safecrt_wctomb_s
 *     _sinput_s
 *     _snprintf
 *     _snscanf_s
 *     _snwprintf
 *     _snwscanf_s
 *     _soutput_s
 *     _splitpath_helper
 *     _splitpath_s
 *     _strlwr_s
 *     _strnset_s
 *     _strset_s
 *     _strupr
 *     _strupr_s
 *     _swinput_s
 *     _swoutput_s
 *     _ungetc_nolock
 *     _ungetwc_nolock
 *     _vscprintf_helper
 *     _vsnprintf_l
 *     _vsnprintf_s
 *     _vsnwprintf_l
 *     _vsnwprintf_s
 *     _vsprintf_l
 *     _vswprintf_l
 *     _wcslwr
 *     _wcslwr_s
 *     _wcsnset_s
 *     _wcsset_s
 *     _wcsupr_s
 *     _wctomb_s_l
 *     _winput_s
 *     _wmakepath_s
 *     _woutput_l
 *     _woutput_s
 *     _wsplitpath_s
 *     bsearch
 *     bsearch_s
 *     memcpy_s
 *     memmove_s
 *     qsort
 *     qsort_s
 *     sprintf
 *     sscanf_s
 *     strcat_s
 *     strcpy_s
 *     strncat_s
 *     strncpy_s
 *     strtok_s
 *     strtoxlX
 *     strtoxq
 *     swprintf
 *     swscanf_s
 *     vscan_fn
 *     vsprintf_s
 *     vswprintf_s
 *     wcscat_s
 *     wcscpy_s
 *     wcsncat_s
 *     wcsncpy_s
 *     wcstok_s
 *     wcstoxlX
 *     wcstoxq
 *     x64toa_s
 *     x64tow_s
 *     xtoa_s
 *     xtow_s
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     memset$thunk$772440563353939046
 *     RtlCaptureContext
 *     RtlLookupFunctionEntry
 *     RtlVirtualUnwind
 */

ULONG invalid_parameter()
{
  ULONG64 Rip; // rbx
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v1; // rax
  unsigned __int64 ImageBase; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+48h] [rbp-B8h] BYREF
  PVOID HandlerData; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v6[4]; // [rsp+60h] [rbp-A0h] BYREF
  DWORD64 v7; // [rsp+70h] [rbp-90h]
  struct _CONTEXT ContextRecord; // [rsp+100h] [rbp+0h] BYREF
  DWORD64 retaddr; // [rsp+5E8h] [rbp+4E8h] BYREF

  memset_thunk_772440563353939046(v6, 0, 0x98uLL);
  EstablisherFrame = 0LL;
  HandlerData = 0LL;
  ImageBase = 0LL;
  RtlCaptureContext(&ContextRecord);
  Rip = ContextRecord.Rip;
  v1 = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, 0LL);
  if ( v1 )
  {
    RtlVirtualUnwind(0, ImageBase, Rip, v1, &ContextRecord, &HandlerData, &EstablisherFrame, 0LL);
  }
  else
  {
    ContextRecord.Rip = retaddr;
    ContextRecord.Rsp = (DWORD64)&retaddr;
  }
  memset_thunk_772440563353939046(v6, 0, 0x98uLL);
  v7 = retaddr;
  v6[0] = -1073740777;
  return DbgPrint("Invalid parameter passed to C runtime function.\n");
}
