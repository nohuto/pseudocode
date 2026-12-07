/*
 * XREFs of ?TryGetSize@Segment@Path@@SA_NW4SegmentType@2@PEAI@Z
 * Callers:
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     ?ValidatePathStream@Path@@YA_NV?$span@$$CBE$0?0@gsl@@@Z
 * Callees:
 *     <none>
 */

char __fastcall Path::Segment::TryGetSize(char a1, _DWORD *a2)
{
  switch ( a1 )
  {
    case 0:
      goto LABEL_12;
    case 1:
      *a2 = 8;
      return 1;
    case 2:
LABEL_12:
      *a2 = 16;
      return 1;
    case 3:
      *a2 = 28;
      break;
    case 4:
      *a2 = 24;
      break;
    case 5:
      *a2 = 32;
      break;
    default:
      *a2 = 0;
      return 0;
  }
  return 1;
}
