/*
 * XREFs of ??$?0V_lambda_96be65f8e226e332b85a834351b30a03_@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_lambda_96be65f8e226e332b85a834351b30a03_@@@Z @ 0x18035E120
 * Callers:
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x18007975C (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18009F6E4 (--$ExpandEnvironmentStringsW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z.c)
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z @ 0x1800F5FB4 (-IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  _QWORD *v3; // rcx

  result = a1;
  v3 = (_QWORD *)(a1 + 8);
  *(_QWORD *)(result + 16) = a2;
  *v3 = &wistd::__function::__func<_lambda_e3705d4fa12eef038cb198190c4373d1_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  *(_QWORD *)(result + 112) = v3;
  return result;
}
