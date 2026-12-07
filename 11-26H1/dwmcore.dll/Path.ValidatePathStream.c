/*
 * XREFs of ?ValidatePathStream@Path@@YA_NV?$span@$$CBE$0?0@gsl@@@Z
 * Callers:
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@$$QEAV?$vector@EV?$allocator@E@std@@@std@@@Z
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 *     ?TryGetSize@Segment@Path@@SA_NW4SegmentType@2@PEAI@Z
 */

char __fastcall Path::ValidatePathStream(gsl::details *a1)
{
  unsigned __int64 v1; // r9
  gsl::details *v2; // r11
  __int64 v3; // rcx
  __int64 v4; // r9
  unsigned __int64 v5; // r10
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = a1;
  if ( !*(_QWORD *)a1 )
  {
    return 1;
  }
  while ( *(_QWORD *)v2 - v1 >= 8 )
  {
    if ( v1 >= *(_QWORD *)v2 )
    {
      gsl::details::terminate(a1);
      JUMPOUT(0x180297EC8LL);
    }
    v3 = *((_QWORD *)v2 + 1);
    v7 = 0;
    if ( !Path::Segment::TryGetSize(*(_BYTE *)(v3 + v1), &v7) || v5 < v7 )
    {
      break;
    }
    v1 = v7 + v4;
    if ( v1 >= *(_QWORD *)v2 )
    {
      return 1;
    }
  }
  return 0;
}
