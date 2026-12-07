/*
 * XREFs of ?NotifyCurrentPropertyValues@CVisual@@MEBAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOpacityInternal@CVisual@@QEBAMXZ
 *     ?GetRelativeLayoutSizeInternal@CVisual@@QEBA?AUD2D_SIZE_F@@XZ
 *     ?GetRelativeOffsetInternal@CVisual@@QEBA?AUD2D_VECTOR_3F@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyScalarPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@M@Z
 *     ?NotifyVector2PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector2@@@Z
 *     ?NotifyVector3PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector3@@@Z
 *     __security_check_cookie
 *     memcmp_0
 */

__int64 __fastcall CVisual::NotifyCurrentPropertyValues(FLOAT *this, int a2)
{
  unsigned __int32 v2; // ebx
  FLOAT v5; // xmm1_4
  FLOAT v6; // xmm1_4
  signed __int32 v8; // eax
  float OpacityInternal; // xmm0_4
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  struct D2D_VECTOR_3F Buf1; // [rsp+30h] [rbp-30h] BYREF
  struct D2D_VECTOR_3F v15; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  if ( (a2 & 0x10000000) == 0
    || (v5 = this[29],
        Buf1.x = this[28],
        Buf1.z = this[30],
        Buf1.y = v5,
        !memcmp_0(&Buf1, &CVisual::sc_defaultOffset, 0xCuLL))
    || (v8 = CPropertyChangeResource::NotifyVector3PropertyChanged((__int64)this, 0x1Cu, (__int64 *)&Buf1),
        v2 = v8,
        v8 >= 0) )
  {
    if ( (a2 & 0x4000000) == 0
      || (OpacityInternal = CVisual::GetOpacityInternal((CVisual *)this), OpacityInternal == 1.0)
      || (v11 = CPropertyChangeResource::NotifyScalarPropertyChanged((__int64)this, 0x1Au, OpacityInternal),
          v2 = v11,
          v11 >= 0) )
    {
      if ( (a2 & 0x20000000) == 0
        || (v6 = this[34], v15.x = this[33], v15.y = v6, !memcmp_0(&v15, &CVisual::sc_Size, 8uLL))
        || (v10 = CPropertyChangeResource::NotifyVector2PropertyChanged((__int64)this, 0x1Du, (__int64 *)&v15),
            v2 = v10,
            v10 >= 0) )
      {
        if ( (a2 & 0x40000000) == 0
          || (CVisual::GetRelativeOffsetInternal((CVisual *)this, &v15),
              Buf1 = v15,
              !memcmp_0(&Buf1, &CVisual::sc_defaultRelativeOffset, 0xCuLL))
          || (v12 = CPropertyChangeResource::NotifyVector3PropertyChanged((__int64)this, 0x1Eu, (__int64 *)&Buf1),
              v2 = v12,
              v12 >= 0) )
        {
          if ( a2 < 0 )
          {
            CVisual::GetRelativeLayoutSizeInternal((CVisual *)this, &Buf1);
            v15.x = Buf1.x;
            v15.y = Buf1.y;
            if ( memcmp_0(&v15, &CVisual::sc_defaultRelativeSize, 8uLL) )
            {
              v13 = CPropertyChangeResource::NotifyVector2PropertyChanged((__int64)this, 0x1Fu, (__int64 *)&v15);
              v2 = v13;
              if ( v13 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x187Bu, 0LL);
              }
            }
          }
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x1871u, 0LL);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x1864u, 0LL);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x185Bu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x1852u, 0LL);
  }
  return v2;
}
