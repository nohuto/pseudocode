/*
 * XREFs of VidSchiCheckGPUTimeout
 * Callers:
 *     VidSchiReportHwHang
 * Callees:
 *     VidSchiCheckNodeTimeout
 */

__int64 __fastcall VidSchiCheckGPUTimeout(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  struct _VIDSCH_NODE **v7; // rcx
  _QWORD *v8; // rax

  v3 = 0;
  *a3 = 0LL;
  while ( 1 )
  {
    if ( v3 >= *(_DWORD *)(a1 + 88) )
    {
      return 0LL;
    }
    v7 = *(struct _VIDSCH_NODE ***)(a1 + 696);
    if ( v3 < *(_DWORD *)(a1 + 768) )
    {
      v7 += v3;
    }
    if ( (unsigned int)VidSchiCheckNodeTimeout(*v7, a2) )
    {
      break;
    }
    ++v3;
  }
  v8 = *(_QWORD **)(a1 + 696);
  if ( v3 < *(_DWORD *)(a1 + 768) )
  {
    v8 += v3;
  }
  *a3 = *v8;
  return 1LL;
}
