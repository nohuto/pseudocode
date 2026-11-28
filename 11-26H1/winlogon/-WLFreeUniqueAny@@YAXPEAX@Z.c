/*
 * XREFs of ?WLFreeUniqueAny@@YAXPEAX@Z @ 0x140074CC8
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WLFreeUniqueAny@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14006FE08 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WLFreeUniqueAny@@YAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WLFreeUniqueAny@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14007F808 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WLFreeUniqueAny@@YAX0@ZU-$integral_c.c)
 * Callees:
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 */

void __fastcall WLFreeUniqueAny(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v1 = a1;
    UHHeapFree(&v1);
  }
}
