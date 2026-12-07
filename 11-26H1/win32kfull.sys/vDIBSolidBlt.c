/*
 * XREFs of ?vDIBSolidBlt@@YAXPEAVSURFACE@@PEAU_RECTL@@PEAU_CLIPOBJ@@KH@Z
 * Callers:
 *     ??1FRINGERECT@@QEAA@XZ
 *     EngBitBlt
 *     EngEraseSurface
 * Callees:
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_1361809723__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

void __fastcall vDIBSolidBlt(struct SURFACE *a1, struct _RECTL *a2, struct _CLIPOBJ *a3, int a4, int a5)
{
  int v8; // r15d
  int v9; // r12d
  __int64 v10; // rdi
  int v11; // edx
  void (__fastcall *v12)(struct _RECTL *, unsigned int, unsigned __int8 *, int, unsigned int, unsigned int); // rsi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  unsigned __int8 *v16; // r14
  int v17; // r11d
  unsigned int i; // edi
  struct _RECTL *v19; // rcx
  LONG left; // eax
  LONG v21; // r10d
  LONG right; // eax
  LONG v23; // r9d
  LONG top; // eax
  LONG v25; // r8d
  LONG bottom; // edx
  LONG v27; // eax
  int v28; // [rsp+40h] [rbp-1F8h]
  int v29; // [rsp+44h] [rbp-1F4h]
  unsigned int v33; // [rsp+A0h] [rbp-198h] BYREF
  _OWORD v34[20]; // [rsp+A4h] [rbp-194h] BYREF

  v8 = 0;
  v9 = 0;
  memset_0(&v33, 0, 0x144uLL);
  v10 = *((unsigned int *)a1 + 24);
  if ( (unsigned int)(v10 - 1) > 5 )
  {
    return;
  }
  Feature_1361809723__private_IsEnabledDeviceUsageNoInline();
  v11 = dword_1403659B0[v10];
  v28 = v11;
  if ( a5 )
  {
    v12 = vSolidXorRect24;
    if ( (_DWORD)v10 != 5 )
    {
      v12 = vSolidXorRect1;
    }
  }
  else
  {
    v12 = vSolidFillRect1;
    if ( (_DWORD)v10 == 5 )
    {
      v12 = vSolidFillRect24;
    }
  }
  v13 = v10 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 != 1 )
        {
          goto LABEL_18;
        }
LABEL_15:
        a4 = (a4 << 16) ^ (unsigned __int16)a4;
        goto LABEL_18;
      }
    }
    else
    {
      LOBYTE(a4) = a4 & 0xF | (16 * (a4 & 0xF));
    }
    a4 = (unsigned __int8)a4 | ((unsigned __int8)a4 << 8);
    goto LABEL_15;
  }
  a4 &= 1u;
  if ( a4 )
  {
    a4 = -1;
  }
LABEL_18:
  if ( a3 )
  {
    if ( a3->iDComplexity == 1 )
    {
      v9 = 1;
      v33 = 1;
      v34[0] = a3->rclBounds;
    }
    else if ( a3->iDComplexity == 3 )
    {
      v9 = 1;
      v8 = 1;
      XCLIPOBJ::cEnumStart((XCLIPOBJ *)a3, 0, 0, 4u, 0x14u);
      v11 = v28;
    }
  }
  v16 = (unsigned __int8 *)*((_QWORD *)a1 + 10);
  v17 = *((_DWORD *)a1 + 22);
  v29 = v17;
  if ( *((_QWORD *)a1 + 79) )
  {
    v12 = vSolidFillRectWithCallback;
    v16 = (unsigned __int8 *)*((_QWORD *)a1 + 79);
  }
  if ( v9 )
  {
    if ( !v8 )
    {
      goto LABEL_29;
    }
    do
    {
      v8 = XCLIPOBJ::bEnum((XCLIPOBJ *)a3, 0x144u, (char *)&v33, 0LL);
      v17 = v29;
LABEL_29:
      for ( i = 0; i < v33; ++i )
      {
        v19 = (struct _RECTL *)&v34[i];
        left = a2->left;
        v21 = v19->left;
        if ( v19->left < a2->left )
        {
          v19->left = left;
          v21 = left;
        }
        right = a2->right;
        v23 = v19->right;
        if ( v23 > right )
        {
          v19->right = right;
          v23 = right;
        }
        top = a2->top;
        v25 = v19->top;
        if ( v25 < top )
        {
          v19->top = top;
          v25 = top;
        }
        bottom = a2->bottom;
        v27 = v19->bottom;
        if ( v27 > bottom )
        {
          v19->bottom = bottom;
          v27 = bottom;
        }
        if ( v25 < v27 && v21 < v23 )
        {
          v12(v19, 1u, v16, v17, a4, v28);
          v17 = v29;
        }
      }
    }
    while ( v8 );
  }
  else
  {
    v12(a2, 1u, v16, v17, a4, v11);
  }
}
