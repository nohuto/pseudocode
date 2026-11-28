/*
 * XREFs of ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x1800EFEC4
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1800EE7C0 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?GetEncoderParams@CImageData@@UEAAJPEAU_GUID@@PEAPEAVEncoderParameters@Gdiplus@@@Z @ 0x1802DDF60 (-GetEncoderParams@CImageData@@UEAAJPEAU_GUID@@PEAPEAVEncoderParameters@Gdiplus@@@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1802DF8C8 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?_GetEncoderList@CEncoderInfo@@IEAAJXZ @ 0x1800EFE30 (-_GetEncoderList@CEncoderInfo@@IEAAJXZ.c)
 */

__int64 __fastcall CEncoderInfo::_GetEncoderFromFormat(CEncoderInfo *this, const struct _GUID *a2, struct _GUID *a3)
{
  int EncoderList; // r10d
  int v7; // ecx
  unsigned int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax

  EncoderList = CEncoderInfo::_GetEncoderList(this);
  if ( EncoderList >= 0 )
  {
    v7 = *((_DWORD *)this + 2);
    v8 = 0;
    EncoderList = -2147467259;
    if ( v7 )
    {
      v9 = *((_QWORD *)this + 2);
      while ( 1 )
      {
        v10 = 104LL * v8;
        v11 = *(_QWORD *)(v10 + v9 + 16) - *(_QWORD *)&a2->Data1;
        if ( !v11 )
          v11 = *(_QWORD *)(v10 + v9 + 24) - *(_QWORD *)a2->Data4;
        if ( !v11 )
          break;
        if ( ++v8 == v7 )
          return (unsigned int)EncoderList;
      }
      if ( a3 )
        *a3 = *(struct _GUID *)(104LL * v8 + v9);
      return 0;
    }
  }
  return (unsigned int)EncoderList;
}
