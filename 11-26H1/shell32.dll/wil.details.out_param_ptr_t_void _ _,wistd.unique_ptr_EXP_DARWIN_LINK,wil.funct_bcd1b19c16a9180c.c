/*
 * XREFs of ??1?$out_param_ptr_t@PEAPEAXV?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z
 *     _GetPathFromLinkFile_::_1_::dtor$3
 * Callees:
 *     ?reset@?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAXPEAUEXP_DARWIN_LINK@@@Z
 */

HLOCAL __fastcall wil::details::out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>::~out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>(
        __int64 a1)
{
  HLOCAL result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    return wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(
             *(HLOCAL **)a1,
             *(void **)(a1 + 8));
  }
  return result;
}
