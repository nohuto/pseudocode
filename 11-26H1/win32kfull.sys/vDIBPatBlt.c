/*
 * XREFs of ?vDIBPatBlt@@YAXPEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 * Callers:
 *     EngBitBlt
 * Callees:
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_1361809723__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

void __fastcall vDIBPatBlt(
        struct SURFACE *a1,
        struct _CLIPOBJ *a2,
        struct _RECTL *a3,
        struct _BRUSHOBJ *a4,
        struct _POINTL *a5,
        unsigned int a6)
{
  int v9; // esi
  int v10; // edi
  __int64 v11; // r15
  __int64 v12; // rdx
  void (__fastcall *v13)(_QWORD); // r15
  _QWORD *pvRbrush; // rdx
  unsigned int i; // edi
  LONG *v16; // rdx
  LONG left; // eax
  LONG v18; // r10d
  LONG right; // eax
  LONG v20; // r9d
  LONG top; // eax
  LONG v22; // ecx
  LONG bottom; // r8d
  LONG v24; // eax
  _QWORD v25[2]; // [rsp+38h] [rbp-210h] BYREF
  int v26; // [rsp+48h] [rbp-200h]
  int v27; // [rsp+4Ch] [rbp-1FCh]
  struct _RECTL *v28; // [rsp+50h] [rbp-1F8h]
  int v29; // [rsp+58h] [rbp-1F0h]
  LONG y; // [rsp+5Ch] [rbp-1ECh]
  int v31; // [rsp+60h] [rbp-1E8h]
  int v32; // [rsp+64h] [rbp-1E4h]
  int v33; // [rsp+68h] [rbp-1E0h]
  int v34; // [rsp+6Ch] [rbp-1DCh]
  struct _BRUSHOBJ *v35; // [rsp+70h] [rbp-1D8h]
  struct _POINTL *v36; // [rsp+78h] [rbp-1D0h]
  void (__fastcall *v37)(_QWORD); // [rsp+88h] [rbp-1C0h]
  struct _CLIPOBJ *v38; // [rsp+90h] [rbp-1B8h]
  struct _RECTL *v39; // [rsp+98h] [rbp-1B0h]
  _BYTE v40[12]; // [rsp+A0h] [rbp-1A8h] BYREF
  unsigned int v41; // [rsp+B0h] [rbp-198h] BYREF
  _OWORD v42[20]; // [rsp+B4h] [rbp-194h] BYREF

  v35 = a4;
  v36 = a5;
  v38 = a2;
  v39 = a3;
  v28 = 0LL;
  v34 = 0;
  memset_0(&v41, 0, 0x144uLL);
  v9 = 0;
  v10 = 0;
  v11 = *((unsigned int *)a1 + 24);
  if ( (unsigned int)Feature_1361809723__private_IsEnabledDeviceUsageNoInline() && (unsigned int)(v11 - 1) > 5 )
  {
    *(_QWORD *)v40 = 62395515LL;
    *(_DWORD *)&v40[8] = 0;
LABEL_7:
    RtlLogUnexpectedCodepath((__int64)v40);
    return;
  }
  v12 = v11;
  v13 = (void (__fastcall *)(_QWORD))qword_14035FD80[3 * v11 + a6];
  v37 = v13;
  v33 = dword_140376210[v12];
  if ( (unsigned int)Feature_1361809723__private_IsEnabledDeviceUsageNoInline() && !v13 )
  {
    *(_DWORD *)v40 = 62395515;
    *(_QWORD *)&v40[4] = 1LL;
    goto LABEL_7;
  }
  if ( a2 )
  {
    if ( a2->iDComplexity == 1 )
    {
      v10 = 1;
      v41 = 1;
      v42[0] = a2->rclBounds;
    }
    else if ( a2->iDComplexity == 3 )
    {
      v10 = 1;
      v9 = 1;
      XCLIPOBJ::cEnumStart((XCLIPOBJ *)a2, 0, 0, 4u, 0x14u);
    }
  }
  v25[0] = *((_QWORD *)a1 + 10);
  v26 = *((_DWORD *)a1 + 22);
  pvRbrush = v35[1].pvRbrush;
  v25[1] = pvRbrush[4];
  v27 = *((_DWORD *)pvRbrush + 7);
  v31 = *((_DWORD *)pvRbrush + 5) * v33;
  v32 = *((_DWORD *)pvRbrush + 6);
  v29 = v36->x * v33;
  y = v36->y;
  if ( v10 )
  {
    if ( !v9 )
    {
      goto LABEL_17;
    }
    do
    {
      v9 = XCLIPOBJ::bEnum((XCLIPOBJ *)a2, 0x144u, (char *)&v41, 0LL);
LABEL_17:
      for ( i = 0; i < v41; ++i )
      {
        v16 = (LONG *)&v42[i];
        left = a3->left;
        v18 = *v16;
        if ( *v16 < a3->left )
        {
          *v16 = left;
          v18 = left;
        }
        right = a3->right;
        v20 = v16[2];
        if ( v20 > right )
        {
          v16[2] = right;
          v20 = right;
        }
        top = a3->top;
        v22 = v16[1];
        if ( v22 < top )
        {
          v16[1] = top;
          v22 = top;
        }
        bottom = a3->bottom;
        v24 = v16[3];
        if ( v24 > bottom )
        {
          v16[3] = bottom;
          v24 = bottom;
        }
        if ( v22 < v24 && v18 < v20 )
        {
          v28 = (struct _RECTL *)&v42[i];
          v13(v25);
        }
      }
    }
    while ( v9 );
  }
  else
  {
    v28 = a3;
    v13(v25);
  }
}
