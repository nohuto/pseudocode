/*
 * XREFs of ??Econst_iterator@ControlPointCollection@Path@@QEAAAEAV012@XZ
 * Callers:
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 *     ?IsEmpty@CPathSegmentsShape@@UEBA_NXZ
 * Callees:
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall Path::ControlPointCollection::const_iterator::operator++(__int64 a1)
{
  int v2; // ecx
  unsigned __int8 *v3; // rdx
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_DWORD *)(a1 + 16) + 1;
  v3 = *(unsigned __int8 **)a1;
  *(_DWORD *)(a1 + 16) = v2;
  switch ( *v3 )
  {
    case 0u:
      goto LABEL_9;
    case 1u:
      v4 = 0;
      break;
    case 2u:
    case 3u:
LABEL_9:
      if ( v3 == (unsigned __int8 *)-8LL )
      {
        goto LABEL_8;
      }
      v4 = 1;
      break;
    case 4u:
      if ( v3 == (unsigned __int8 *)-8LL )
      {
        goto LABEL_8;
      }
      v4 = 2;
      break;
    case 5u:
      if ( v3 == (unsigned __int8 *)-8LL )
      {
        goto LABEL_8;
      }
      v4 = 3;
      break;
    default:
      ModuleFailFastForHRESULT(0x80070057, retaddr);
  }
  if ( v2 == v4 )
  {
    *(_DWORD *)(a1 + 16) = 0;
    do
    {
      v3 = (unsigned __int8 *)(*(_QWORD *)a1 + (unsigned int)Path::Segment::GetSize(*v3));
      *(_QWORD *)a1 = v3;
      if ( v3 == *(unsigned __int8 **)(a1 + 8) )
      {
        return a1;
      }
      if ( !*v3 )
      {
        goto LABEL_21;
      }
    }
    while ( *v3 == 1 );
    if ( *v3 != 2 && *v3 != 3 && (unsigned int)*v3 - 4 > 1 )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
LABEL_21:
    if ( v3 == (unsigned __int8 *)-8LL )
    {
LABEL_8:
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
  }
  return a1;
}
