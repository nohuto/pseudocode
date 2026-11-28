/*
 * XREFs of ?AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z @ 0x1800C8DB8
 * Callers:
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x1800C7CDC (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

__int64 __fastcall CHttpRequest::AppendToDataBuffer(CHttpRequest *this, void *a2, unsigned int a3)
{
  unsigned int v3; // r15d
  const void *v4; // r12
  CHttpRequest *v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // ecx
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  unsigned int v11; // esi
  void *v12; // r14
  const void *v13; // rdx
  void *v15; // [rsp+20h] [rbp-48h]

  v3 = a3;
  v4 = a2;
  v5 = this;
  v6 = 0;
  v7 = *((_DWORD *)this + 220);
  v8 = v7 + a3;
  if ( v7 + a3 < v7 )
  {
    v6 = -2147024785;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v10 = 120;
LABEL_20:
      WPP_SF_(v9[2], v10, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids);
      return v6;
    }
    return v6;
  }
  if ( *((_QWORD *)v5 + 109) && v8 < *((_DWORD *)v5 + 221) )
  {
LABEL_16:
    memcpy_0((void *)(*((_QWORD *)v5 + 109) + *((unsigned int *)v5 + 220)), v4, v3);
    *((_DWORD *)v5 + 220) += v3;
    *(_BYTE *)(*((unsigned int *)v5 + 220) + *((_QWORD *)v5 + 109)) = 0;
    return v6;
  }
  v11 = 2 * *((_DWORD *)v5 + 221);
  if ( v8 > v11 )
    v11 = v7 + a3;
  if ( v11 + 1 >= v11 )
  {
    try
    {
      v12 = operator new(v11 + 1);
      v15 = v12;
    }
    catch ( ... )
    {
      v6 = 0;
      v5 = this;
      v3 = a3;
      v4 = a2;
      v12 = v15;
    }
    if ( !v12 )
      return (unsigned int)-2147024882;
    v13 = (const void *)*((_QWORD *)v5 + 109);
    if ( v13 )
    {
      memcpy_0(v12, v13, *((unsigned int *)v5 + 220));
      operator delete(*((void **)v5 + 109));
      *((_QWORD *)v5 + 109) = 0LL;
    }
    *((_QWORD *)v5 + 109) = v12;
    *((_DWORD *)v5 + 221) = v11;
    goto LABEL_16;
  }
  v6 = -2147024362;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v10 = 121;
    goto LABEL_20;
  }
  return v6;
}
