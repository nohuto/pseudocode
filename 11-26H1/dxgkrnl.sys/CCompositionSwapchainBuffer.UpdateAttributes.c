/*
 * XREFs of ?UpdateAttributes@CCompositionSwapchainBuffer@@IEAA_NAEBVCFlipContentToken@@@Z
 * Callers:
 *     ?NotifyFlipContentTokenInFrame@CCompositionSwapchainBuffer@@IEAAJPEBVCFlipContentToken@@PEA_N@Z
 * Callees:
 *     ?HasMargins@LetterboxingMargins@PresentedContentUpdateInfo@@QEBA_NXZ
 */

char __fastcall CCompositionSwapchainBuffer::UpdateAttributes(
        CCompositionSwapchainBuffer *this,
        const struct CFlipContentToken *a2)
{
  int v2; // eax
  int v4; // eax
  unsigned int v5; // r10d
  __int64 v6; // rcx
  int v7; // eax
  __int64 i; // rax
  float v9; // xmm1_4
  float v10; // xmm1_4
  float v11; // xmm1_4
  float v12; // xmm1_4
  float v13; // xmm1_4
  bool HasMargins; // al
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // r9
  int v18; // ecx
  __int64 *v19; // r10
  int v20; // eax
  int v21; // edx

  v2 = *((_DWORD *)a2 + 34);
  if ( *((_DWORD *)this + 21) != v2 )
  {
    *((_DWORD *)this + 21) = v2;
  }
  v4 = *((_DWORD *)a2 + 35);
  v5 = *((_DWORD *)this + 46);
  if ( *((_DWORD *)this + 22) != v4 )
  {
    v5 = (v4 != 0 ? 0x2000 : 0) | v5 & 0xFFFFDFFF;
    *((_DWORD *)this + 46) = v5;
    *((_DWORD *)this + 22) = *((_DWORD *)a2 + 35);
  }
  v6 = *((int *)a2 + 51);
  if ( *((_QWORD *)this + 7) != v6 )
  {
    *((_QWORD *)this + 7) = v6;
    v5 = ((_DWORD)v6 != 0) | v5 & 0xFFFFFFFE;
    *((_DWORD *)this + 46) = v5;
  }
  if ( ((v5 & 2) != 0) != (*((_BYTE *)a2 + 152) & 1) )
  {
    *((_DWORD *)this + 46) = v5 ^ ((unsigned __int8)v5 ^ (unsigned __int8)(2 * *((_BYTE *)a2 + 152))) & 2;
  }
  v7 = *((_DWORD *)a2 + 50);
  if ( *((_DWORD *)this + 24) != v7 )
  {
    *((_DWORD *)this + 24) = v7;
  }
  if ( *((_DWORD *)this + 25) != *((_DWORD *)a2 + 39)
    || *((_DWORD *)this + 26) != *((_DWORD *)a2 + 40)
    || *((_DWORD *)this + 27) != *((_DWORD *)a2 + 41)
    || *((_DWORD *)this + 28) != *((_DWORD *)a2 + 42) )
  {
    *(_OWORD *)((char *)this + 100) = *(_OWORD *)((char *)a2 + 156);
  }
  for ( i = 0LL; i != 6; ++i )
  {
    v9 = *((float *)a2 + i + 44);
    if ( *((float *)this + i + 30) != v9 )
    {
      *((float *)this + i + 30) = v9;
    }
  }
  v10 = *((float *)a2 + 52);
  if ( *((float *)this + 36) != v10 )
  {
    *((float *)this + 36) = v10;
  }
  v11 = *((float *)a2 + 53);
  if ( *((float *)this + 37) != v11 )
  {
    *((float *)this + 37) = v11;
  }
  v12 = *((float *)a2 + 54);
  if ( *((float *)this + 38) != v12 )
  {
    *((float *)this + 38) = v12;
  }
  v13 = *((float *)a2 + 55);
  if ( *((float *)this + 39) != v13 )
  {
    *((float *)this + 39) = v13;
  }
  HasMargins = PresentedContentUpdateInfo::LetterboxingMargins::HasMargins((const struct CFlipContentToken *)((char *)a2 + 208));
  if ( ((*(_DWORD *)(v16 + 184) >> 15) & 1) != HasMargins )
  {
    v17 = 1;
    *(_DWORD *)(v16 + 184) = (HasMargins << 15) | *(_DWORD *)(v16 + 184) & 0xFFFF7FFF;
  }
  v18 = *(_DWORD *)(v15 + 172);
  v19 = *(__int64 **)(v16 + 272);
  v20 = 0;
  while ( v19 != (__int64 *)(v16 + 272) )
  {
    if ( v20 == *(_DWORD *)(v16 + 396) )
    {
      if ( v19 != (__int64 *)8 && *((_DWORD *)v19 + 4) == 4 )
      {
        v18 = 3;
      }
      break;
    }
    v19 = (__int64 *)*v19;
    ++v20;
  }
  if ( *(_DWORD *)(v16 + 48) != v18 )
  {
    *(_DWORD *)(v16 + 48) = v18;
    v17 = 1;
  }
  v21 = *(unsigned __int8 *)(v15 + 152) >> 1;
  if ( (HIWORD(*(_DWORD *)(v16 + 184)) & 1) != (v21 & 1) )
  {
    v17 = 1;
    *(_DWORD *)(v16 + 184) ^= (*(_DWORD *)(v16 + 184) ^ (v21 << 16)) & 0x10000;
  }
  return v17;
}
