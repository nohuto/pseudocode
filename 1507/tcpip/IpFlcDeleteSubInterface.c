/*
 * XREFs of IpFlcDeleteSubInterface @ 0x1C007F6F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C005AF00 (IppDereferenceSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C008020C (IppDeleteSubInterface.c)
 *     WPP_SF_Dsx @ 0x1C0156F9C (WPP_SF_Dsx.c)
 */

__int64 __fastcall IpFlcDeleteSubInterface(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi

  v1 = a1[1];
  v2 = **(_QWORD **)(v1 + 8);
  *(_QWORD *)(v1 + 48) = *a1;
  IppDeleteSubInterface(v1);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dsx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20,
      *(_QWORD *)(v2 + 120),
      *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL),
      *(_QWORD *)(*(_QWORD *)(v2 + 120) + 8LL),
      *(_QWORD *)(v1 + 16));
  }
  IppDereferenceSubInterface((PVOID)v1);
  return 259LL;
}
