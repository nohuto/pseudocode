/*
 * XREFs of ?vRemoveFromList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 */

void __fastcall XEPALOBJ::vRemoveFromList(XEPALOBJ *this, struct XDCOBJ *a2)
{
  HDC v4; // rdx
  HDC v5; // rdx
  int *v6[9]; // [rsp+20h] [rbp-48h] BYREF

  if ( !XEPALOBJ::bIsPalDefault(this) )
  {
    v4 = *(HDC *)(*(_QWORD *)a2 + 984LL);
    if ( v4 )
    {
      DCOBJA::DCOBJA((DCOBJA *)v6, v4);
      if ( v6[0] )
      {
        *((_QWORD *)v6[0] + 124) = *(_QWORD *)(*(_QWORD *)a2 + 992LL);
      }
      DCOBJA::~DCOBJA(v6);
    }
    v5 = *(HDC *)(*(_QWORD *)a2 + 992LL);
    if ( v5 )
    {
      DCOBJA::DCOBJA((DCOBJA *)v6, v5);
      if ( v6[0] )
      {
        *((_QWORD *)v6[0] + 123) = *(_QWORD *)(*(_QWORD *)a2 + 984LL);
      }
      DCOBJA::~DCOBJA(v6);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)this + 40LL) = *(_QWORD *)(*(_QWORD *)a2 + 984LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)this + 56LL));
  }
  *(_QWORD *)(*(_QWORD *)a2 + 992LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)a2 + 984LL) = 0LL;
}
