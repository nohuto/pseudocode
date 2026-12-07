/*
 * XREFs of ?psSetupDstSurface@@YAPEAVSURFACE@@PEAV1@PEAU_RECTL@@AEAVSURFMEM@@HH@Z
 * Callers:
 *     EngGradientFill
 *     EngTransparentBlt
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

struct SURFACE *__fastcall psSetupDstSurface(__int64 **a1, struct _RECTL *a2, Gre::Base **a3, int a4, int a5)
{
  int v6; // r15d
  int v8; // r12d
  struct SURFACE *v9; // rdi
  __int64 *v11; // rax
  __int64 *v12; // rbx
  int v13; // ecx
  Gre::Base *v14; // rcx
  struct Gre::Base::SESSION_GLOBALS *v15; // r9
  int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-51h]
  __int64 v18; // [rsp+38h] [rbp-39h]
  __int64 v19; // [rsp+40h] [rbp-31h]
  __int64 v20; // [rsp+48h] [rbp-29h]
  _DWORD v21[2]; // [rsp+50h] [rbp-21h] BYREF
  _DWORD v22[4]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v23; // [rsp+68h] [rbp-9h]
  int v24; // [rsp+70h] [rbp-1h]
  int v25; // [rsp+74h] [rbp+3h]
  struct _RECTL v26; // [rsp+78h] [rbp+7h] BYREF

  v6 = a2->right - a2->left;
  v8 = a2->bottom - a2->top;
  v9 = (struct SURFACE *)a1;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( a4 || *((_WORD *)a1 + 50) )
  {
    v11 = a1[16];
    v12 = a1[6];
    v22[0] = *((_DWORD *)a1 + 24);
    v13 = (_DWORD)a1[14] & 0x40000;
    v22[3] = 0;
    v25 = 0;
    v22[1] = v6;
    v22[2] = v8;
    v24 = v13;
    v23 = 0LL;
    if ( v11 )
    {
      v23 = *v11;
    }
    LODWORD(v20) = 0;
    LODWORD(v19) = 1;
    LODWORD(v18) = 0;
    LODWORD(v17) = 0;
    if ( !(unsigned int)SURFMEM::bCreateDIB((__int64)a3, (__int64)v22, 0LL, 0LL, v17, 0LL, 0LL, v18, v19, v20) )
    {
      return 0LL;
    }
    v14 = *a3;
    *((_QWORD *)*a3 + 6) = *((_QWORD *)v9 + 6);
    *(_QWORD *)&v26.left = 0LL;
    *(_QWORD *)&v26.right = __PAIR64__(v8, v6);
    if ( !a5
      || ((v21[0] = a2->left, v21[1] = a2->top, v15 = Gre::Base::Globals(v14), (*((_DWORD *)v9 + 28) & 0x400) == 0)
        ? (v16 = ((__int64 (__fastcall *)(unsigned __int64, char *, _QWORD, char *, struct _RECTL *, _DWORD *))EngCopyBits)(
                   ((unsigned __int64)*a3 + 24) & -(__int64)(*a3 != 0LL),
                   (char *)v9 + 24,
                   0LL,
                   (char *)v15 + 4664,
                   &v26,
                   v21))
        : (v16 = ((__int64 (__fastcall *)(unsigned __int64, __int64, _QWORD, __int64, struct _RECTL *, _DWORD *))v12[354])(
                   ((unsigned __int64)*a3 + 24) & -(__int64)(*a3 != 0LL),
                   (__int64)v9 + 24,
                   0LL,
                   (__int64)v15 + 4664,
                   &v26,
                   v21)),
          v16) )
    {
      *a2 = v26;
      return *a3;
    }
    else
    {
      return 0LL;
    }
  }
  return v9;
}
