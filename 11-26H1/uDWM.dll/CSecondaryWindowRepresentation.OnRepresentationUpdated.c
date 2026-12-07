/*
 * XREFs of ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callers:
 *     ?Initialize@CSecondaryWindowRepresentation@@IEAAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@01$00@@YA?AVDirtyFlags@@XZ
 *     ?ChangeSecondaryWindowRepresentation@CWindowData@@QEAAJPEAVCSecondaryWindowRepresentation@@PEAVCWindowRepresentation@@@Z
 *     ?Create@CImmersiveWindowIconic@@SAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_NPEAPEAV1@@Z
 *     ?GetIdealWindowRepresentation@CWindowData@@QEAAX_NPEAVCWindowRepresentation@@@Z
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?IsSimpleClientArea@CWindowData@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnMarginsOrSizeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 *     ?OnSourceConstantAlphaUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?PropagateDirtyChildren@CVisual@@IEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDirtyFlags@CSecondaryWindowRepresentation@@AEAAXVDirtyFlags@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSecondaryWindowRepresentation::OnRepresentationUpdated(CSecondaryWindowRepresentation *this)
{
  CWindowData *v2; // rcx
  unsigned __int32 v3; // edi
  int v4; // edx
  CWindowData **v5; // r14
  char v6; // si
  __m128i v7; // xmm6
  _DWORD *v8; // rdx
  char v9; // r15
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  char v12; // bp
  CWindowData *RepresentationWindowData; // rax
  CWindowData *v14; // rax
  unsigned int *v15; // rax
  CVisual *v16; // rcx
  CBaseObject *v18; // rcx
  signed __int32 v19; // eax
  __m128i v20; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+70h] [rbp+8h] BYREF

  v2 = (CWindowData *)*((_QWORD *)this + 4);
  v3 = 0;
  if ( v2 && !*((_BYTE *)this + 161) )
  {
    v4 = *((_DWORD *)this + 10);
    v5 = (CWindowData **)((char *)this + 64);
    v6 = 1;
    v7 = *((__m128i *)this + 4);
    v20 = v7;
    if ( (v4 & 0x800) != 0 )
    {
      v8 = (_DWORD *)((char *)this + 72);
      *v5 = v2;
      *((_DWORD *)this + 18) = 3;
    }
    else
    {
      CWindowData::GetIdealWindowRepresentation(
        v2,
        (v4 & 0x20) != 0,
        (CSecondaryWindowRepresentation *)((char *)this + 64));
      v8 = (_DWORD *)((char *)this + 72);
    }
    v9 = 0;
    if ( (CWindowData *)v7.m128i_i64[0] != *v5 || _mm_cvtsi128_si32(_mm_srli_si128(v7, 8)) != *((_DWORD *)this + 18) )
    {
      v9 = 1;
      if ( *v8 == 3 && CWindowData::IsImmersiveWindow(*((CWindowData **)this + 4)) )
      {
        v18 = (CBaseObject *)*((_QWORD *)this + 26);
        if ( v18 )
        {
          CBaseObject::Release(v18);
          *((_QWORD *)this + 26) = 0LL;
        }
        v19 = CImmersiveWindowIconic::Create(
                *((HWND **)this + 4),
                *((_DWORD *)this + 41),
                *((_DWORD *)this + 30),
                (*((_DWORD *)this + 10) & 0x1000) != 0,
                (struct CImmersiveWindowIconic **)this + 26);
        v3 = v19;
        if ( v19 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0x19Au, 0LL);
          return v3;
        }
      }
      v10 = CWindowData::ChangeSecondaryWindowRepresentation(
              *((CWindowData **)this + 4),
              (__m128i *)this,
              (struct CWindowRepresentation *)&v20);
      v3 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x19Du, 0LL);
        return v3;
      }
      v11 = CSecondaryWindowRepresentation::OnSourceConstantAlphaUpdated(this);
      v3 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x19Eu, 0LL);
        return v3;
      }
    }
    v12 = *((_BYTE *)this + 176);
    RepresentationWindowData = CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)this + 64));
    if ( !CWindowData::IsSimpleClientArea(RepresentationWindowData)
      || *((_QWORD *)this + 6)
      || (v14 = CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)this + 64)),
          CWindowData::IsImmersiveWindow(v14)) )
    {
      v6 = 0;
    }
    *((_BYTE *)this + 176) = v6;
    if ( v9 || v12 || v6 )
    {
      if ( (*((_BYTE *)this + 40) & 2) != 0 )
      {
        (*(void (__fastcall **)(_QWORD, CSecondaryWindowRepresentation *))(**((_QWORD **)this + 21) + 16LL))(
          *((_QWORD *)this + 21),
          this);
      }
      v15 = ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__01_00__YA_AVDirtyFlags__XZ(&v21);
      CSecondaryWindowRepresentation::SetDirtyFlags((__int64)this, *v15);
      v16 = (CVisual *)*((_QWORD *)CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)this + 64))
                       + 55);
      if ( v16 )
      {
        CVisual::PropagateDirtyChildren(v16);
      }
      CSecondaryWindowRepresentation::OnMarginsOrSizeUpdated(this);
    }
  }
  return v3;
}
