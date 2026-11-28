/*
 * XREFs of ?_Reset_copy@?$_Func_class@X$$V@std@@IEAAXAEBV12@@Z @ 0x1801EFB50
 * Callers:
 *     ??0?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1801E4C94 (--0-$function@$$A6AXAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@.c)
 *     ??0?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@QEAA@AEBV01@@Z @ 0x180266100 (--0-$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall std::_Func_class<void,>::_Reset_copy(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 56);
  if ( v3 )
    *(_QWORD *)(a1 + 56) = (**v3)(v3, a1);
}
