/*
 * XREFs of ?EmitUpdateCommands@CRectangleClipMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitRectangle@CRectangleClipMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetRightInset@CRectangleClipMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetTopInset@CRectangleClipMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CGeometryMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_434462f31b25e0468172fd3eb5297425___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_43b8043df50856006a6ed6aa1fc2f146___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_adea4d0abd8eda5f6785acddb97df7f7___
 */

char __fastcall DirectComposition::CRectangleClipMarshaler::EmitUpdateCommands(
        DirectComposition::CRectangleClipMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v2; // di
  int v5; // eax
  DirectComposition::CGeometryMarshaler *v6; // rcx
  int v7; // r14d
  DirectComposition::CGeometryMarshaler *v8; // rcx
  int v10; // eax
  DirectComposition::CGeometryMarshaler *v11; // [rsp+40h] [rbp+20h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 145) )
  {
    if ( DirectComposition::CGeometryMarshaler::EmitUpdateCommands(this, a2)
      && DirectComposition::CRectangleClipMarshaler::EmitRectangle(this, a2) )
    {
      v10 = *((_DWORD *)this + 4);
      v11 = this;
      if ( (v10 & 0x2000) == 0 )
      {
        if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_434462f31b25e0468172fd3eb5297425___(
                (__int64)this,
                a2,
                (__int64)&v11) )
        {
          return v2;
        }
        *((_DWORD *)this + 4) |= 0x2000u;
        v10 = *((_DWORD *)this + 4);
      }
      v7 = 0x8000;
      v11 = this;
      if ( (v10 & 0x8000) != 0 )
      {
        return 1;
      }
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_43b8043df50856006a6ed6aa1fc2f146___(
              (__int64)this,
              a2,
              (__int64)&v11) )
      {
        return v2;
      }
      goto LABEL_14;
    }
  }
  else if ( DirectComposition::CGeometryMarshaler::EmitUpdateCommands(this, a2) )
  {
    v5 = *((_DWORD *)this + 4);
    v11 = this;
    if ( (v5 & 0x1000) == 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_adea4d0abd8eda5f6785acddb97df7f7___(
              (__int64)this,
              a2,
              (__int64 *)&v11) )
      {
        return v2;
      }
      *((_DWORD *)this + 4) |= 0x1000u;
      v5 = *((_DWORD *)this + 4);
    }
    if ( (v5 & 0x2000) == 0 )
    {
      v11 = 0LL;
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, (void **)&v11) )
      {
        return v2;
      }
      v6 = v11;
      *(_DWORD *)v11 = 16;
      *((_QWORD *)v6 + 1) = 0LL;
      *((_DWORD *)v6 + 1) = 239;
      *((_DWORD *)v6 + 2) = *((_DWORD *)this + 8);
      *((_DWORD *)v6 + 3) = *((_DWORD *)this + 24);
      *((_DWORD *)this + 4) |= 0x2000u;
    }
    if ( DirectComposition::CRectangleClipMarshaler::EmitSetTopInset(this, a2)
      && DirectComposition::CRectangleClipMarshaler::EmitSetRightInset(this, a2) )
    {
      v7 = 0x10000;
      if ( (*((_DWORD *)this + 4) & 0x10000) != 0 )
      {
        return 1;
      }
      v11 = 0LL;
      if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, (void **)&v11) )
      {
        v8 = v11;
        *(_DWORD *)v11 = 16;
        *((_QWORD *)v8 + 1) = 0LL;
        *((_DWORD *)v8 + 1) = 238;
        *((_DWORD *)v8 + 2) = *((_DWORD *)this + 8);
        *((_DWORD *)v8 + 3) = *((_DWORD *)this + 27);
LABEL_14:
        *((_DWORD *)this + 4) |= v7;
        return 1;
      }
    }
  }
  return v2;
}
