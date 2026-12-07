/*
 * XREFs of ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 * Callees:
 *     ?Allocate@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 *     ?ulGlobalBrushUnique@BRUSH@@QEAAKXZ
 */

struct BRUSH *__fastcall BRUSHMEMOBJ::pbrAllocBrush(BRUSHMEMOBJ *this, int a2)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  NSInstrumentation::CPointerHashTable **v7; // rcx
  _QWORD *v9; // rax

  *((_DWORD *)this + 12) = 0;
  if ( a2 )
  {
    v3 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(this) + 88) + 4384LL) + 24LL);
    if ( v3 )
    {
      v4 = NSInstrumentation::CTypeIsolation<49152,192>::Allocate(v3);
LABEL_4:
      v5 = v4;
      goto LABEL_5;
    }
  }
  else
  {
    v3 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(this) + 88) + 4384LL) + 16LL);
    if ( v3 )
    {
      v4 = NSInstrumentation::CTypeIsolation<40960,160>::Allocate(v3);
      goto LABEL_4;
    }
  }
  v5 = 0LL;
LABEL_5:
  if ( v5 )
  {
    *(_QWORD *)(v5 + 88) = 0LL;
    *(_DWORD *)(v5 + 84) = 0;
    *(_DWORD *)(v5 + 96) = 0;
    *(_DWORD *)(v5 + 100) = -1;
    *(_DWORD *)(v5 + 144) = a2 != 0;
    *(_QWORD *)(v5 + 48) = v5 + 72;
    *(_DWORD *)(v5 + 44) = BRUSH::ulGlobalBrushUnique((BRUSH *)v3);
    v7 = *(NSInstrumentation::CPointerHashTable ***)(*(_QWORD *)(W32GetSessionState(v6) + 88) + 40LL);
    if ( v7 )
    {
      v9 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(v7, (void *)v5);
      if ( v9 )
      {
        *(_QWORD *)(v5 + 136) = v9;
      }
      else
      {
        FreeBrushMemory((_DWORD *)v5);
        return 0LL;
      }
    }
    else
    {
      *(_QWORD *)(v5 + 136) = 0LL;
    }
  }
  return (struct BRUSH *)v5;
}
