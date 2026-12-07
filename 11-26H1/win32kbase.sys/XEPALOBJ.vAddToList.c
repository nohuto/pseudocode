/*
 * XREFs of ?vAddToList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 */

void __fastcall XEPALOBJ::vAddToList(XEPALOBJ *this, struct XDCOBJ *a2)
{
  HDC v4; // rdx
  int *v5[9]; // [rsp+20h] [rbp-48h] BYREF

  if ( XEPALOBJ::bIsPalDefault(this) )
  {
    *(_QWORD *)(*(_QWORD *)a2 + 984LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)a2 + 992LL) = 0LL;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)this + 56LL));
    *(_QWORD *)(*(_QWORD *)a2 + 984LL) = *(_QWORD *)(*(_QWORD *)this + 40LL);
    *(_QWORD *)(*(_QWORD *)this + 40LL) = **(_QWORD **)a2;
    *(_QWORD *)(*(_QWORD *)a2 + 992LL) = 0LL;
    v4 = *(HDC *)(*(_QWORD *)a2 + 984LL);
    if ( v4 )
    {
      DCOBJA::DCOBJA((DCOBJA *)v5, v4);
      if ( v5[0] )
      {
        *((_QWORD *)v5[0] + 124) = **(_QWORD **)a2;
      }
      DCOBJA::~DCOBJA(v5);
    }
  }
}
