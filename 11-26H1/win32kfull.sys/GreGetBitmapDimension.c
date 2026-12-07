/*
 * XREFs of GreGetBitmapDimension
 * Callers:
 *     NtGdiGetBitmapDimension
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 */

__int64 __fastcall GreGetBitmapDimension(Gre::Base *a1, _QWORD *a2)
{
  unsigned int v4; // edi
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  ULONG v7; // ecx
  _BYTE v8[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v5 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v10, v5);
  SURFREF::SURFREF((SURFREF *)v8, (__int64)a1);
  if ( !v9 )
  {
    v7 = 6;
LABEL_5:
    EngSetLastError(v7);
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(v9 + 112) & 0x4000000) != 0 )
  {
    if ( a2 )
    {
      v4 = 1;
      *a2 = *(_QWORD *)(v9 + 152);
      goto LABEL_3;
    }
    v7 = 87;
    goto LABEL_5;
  }
LABEL_3:
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v8);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v10);
  return v4;
}
