/*
 * XREFs of RenderNineGrid
 * Callers:
 *     xxEngNineGrid
 * Callees:
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     RenderNineGridInternal
 */

__int64 __fastcall RenderNineGrid(
        struct _SURFOBJ *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        __int64 *a7,
        int *a8,
        _DWORD *a9,
        _QWORD *a10,
        int a11)
{
  int *v12; // r8
  BOOL v13; // edx
  int v14; // r9d
  int v15; // r10d
  int v16; // ecx
  int v17; // r8d
  USHORT iType; // ax
  __int64 (__fastcall *v20)(struct _SURFOBJ *, __int64, __int64, __int64, _DWORD *, __int64 *, _QWORD *); // rax
  __int64 (__fastcall *v21)(struct _SURFOBJ *, __int64, __int64, __int64, _DWORD *, __int64 *, _DWORD, _DWORD); // rax
  __int64 (__fastcall *v22)(struct _SURFOBJ *, __int64, __int64, __int64, _DWORD *, _QWORD *); // rax
  _QWORD v25[2]; // [rsp+78h] [rbp-F0h] BYREF
  _DWORD *v26; // [rsp+88h] [rbp-E0h]
  _QWORD v27[4]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-B8h]
  _DWORD *v29; // [rsp+B8h] [rbp-B0h]
  _DWORD *v30; // [rsp+C0h] [rbp-A8h]
  _DWORD *v31; // [rsp+C8h] [rbp-A0h]
  struct _SURFOBJ *v32; // [rsp+D0h] [rbp-98h]
  __int64 v33; // [rsp+D8h] [rbp-90h]
  __int64 v34; // [rsp+E0h] [rbp-88h]
  _QWORD *v35; // [rsp+F0h] [rbp-78h]
  _DWORD *v36; // [rsp+F8h] [rbp-70h]
  __int64 v37; // [rsp+100h] [rbp-68h] BYREF
  int v38; // [rsp+108h] [rbp-60h]
  int v39; // [rsp+10Ch] [rbp-5Ch]
  __int64 v40; // [rsp+110h] [rbp-58h] BYREF
  int v41; // [rsp+118h] [rbp-50h]
  int v42; // [rsp+11Ch] [rbp-4Ch]

  v37 = a2;
  v29 = a5;
  v30 = a5;
  v31 = a9;
  v32 = a1;
  v33 = a3;
  v34 = a4;
  v12 = a8;
  v28 = (__int64)a8;
  v26 = a9;
  v35 = a10;
  v13 = a11 && (*a9 & 0x10) != 0;
  v14 = *a5;
  LODWORD(v40) = *a5;
  v25[1] = a5 + 1;
  HIDWORD(v40) = a5[1];
  v36 = a5 + 2;
  v15 = a5[2];
  v41 = v15;
  v25[0] = a5 + 3;
  v42 = a5[3];
  if ( v13 )
  {
    v16 = *(_DWORD *)a7;
    v17 = *((_DWORD *)a7 + 2);
    v41 = *(_DWORD *)a7 + v17 - v14;
    LODWORD(v40) = v16 + v17 - v15;
    v12 = (int *)v28;
  }
  RenderNineGridInternal(a3, v37, &v40, a7, v12, v26, (int)a10, v13);
  v37 = 0LL;
  v38 = *v36 - *v29;
  v39 = *(_DWORD *)v25[0] - a5[1];
  if ( (*a9 & 4) != 0 )
  {
    v27[0] = 33488896LL;
    v27[3] = a10[6];
    v27[2] = a10[5];
    v27[1] = a10[4];
    if ( a1->iType != 1 )
    {
      goto LABEL_7;
    }
    if ( bAllowShareAccess(a1)
      && GreGetCurrentThread()
      && *((_QWORD *)GreGetCurrentThread() + 34)
      && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
      && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x10000) != 0 )
    {
      v20 = *(__int64 (__fastcall **)(struct _SURFOBJ *, __int64, __int64, __int64, _DWORD *, __int64 *, _QWORD *))(*((_QWORD *)GreGetCurrentThread() + 34) + 120LL);
      return v20(a1, a3, a4, a6, a5, &v37, v27);
    }
    if ( a1->iType != 1
      || !bAllowShareAccess(a1)
      || !GreGetCurrentThread()
      || !*((_QWORD *)GreGetCurrentThread() + 34)
      || !*((_DWORD *)GreGetCurrentThread() + 85) && !*((_DWORD *)GreGetCurrentThread() + 86) )
    {
LABEL_7:
      if ( ((__int64)a1[1].hsurf & 0x10000) != 0 )
      {
        return (*((__int64 (__fastcall **)(struct _SURFOBJ *, __int64, __int64, __int64, _DWORD *, __int64 *, _QWORD *))a1->hdev
                + 170))(
                 a1,
                 a3,
                 a4,
                 a6,
                 a5,
                 &v37,
                 v27);
      }
    }
    return ((__int64 (__fastcall *)(struct _SURFOBJ *, __int64, __int64, __int64, _DWORD *, __int64 *, _QWORD *))EngAlphaBlend)(
             a1,
             a3,
             a4,
             a6,
             a5,
             &v37,
             v27);
  }
  else
  {
    iType = a1->iType;
    if ( (*a9 & 8) != 0 )
    {
      if ( iType == 1
        && bAllowShareAccess(a1)
        && GreGetCurrentThread()
        && *((_QWORD *)GreGetCurrentThread() + 34)
        && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
        && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x8000) != 0 )
      {
        v21 = *(__int64 (__fastcall **)(struct _SURFOBJ *, __int64, __int64, __int64, _DWORD *, __int64 *, _DWORD, _DWORD))(*((_QWORD *)GreGetCurrentThread() + 34) + 112LL);
        return v21(a1, a3, a4, a6, a5, &v37, v26[5], 0);
      }
      else if ( a1->iType == 1
             && bAllowShareAccess(a1)
             && GreGetCurrentThread()
             && *((_QWORD *)GreGetCurrentThread() + 34)
             && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
             || ((__int64)a1[1].hsurf & 0x8000) == 0 )
      {
        return ((__int64 (__fastcall *)(struct _SURFOBJ *, __int64, __int64, __int64, _DWORD *, __int64 *, _DWORD, _DWORD))EngTransparentBlt)(
                 a1,
                 a3,
                 a4,
                 a6,
                 a5,
                 &v37,
                 v26[5],
                 0);
      }
      else
      {
        return (*((__int64 (__fastcall **)(struct _SURFOBJ *, __int64, __int64, __int64, _DWORD *, __int64 *, _DWORD, _DWORD))a1->hdev
                + 169))(
                 a1,
                 a3,
                 a4,
                 a6,
                 a5,
                 &v37,
                 v26[5],
                 0);
      }
    }
    else
    {
      v25[0] = 0LL;
      if ( iType == 1
        && bAllowShareAccess(a1)
        && GreGetCurrentThread()
        && *((_QWORD *)GreGetCurrentThread() + 34)
        && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
        && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x400) != 0 )
      {
        v22 = *(__int64 (__fastcall **)(struct _SURFOBJ *, __int64, __int64, __int64, _DWORD *, _QWORD *))(*((_QWORD *)GreGetCurrentThread() + 34) + 80LL);
        return v22(a1, a3, a4, a6, a5, v25);
      }
      else if ( a1->iType == 1
             && bAllowShareAccess(a1)
             && GreGetCurrentThread()
             && *((_QWORD *)GreGetCurrentThread() + 34)
             && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
             || ((__int64)a1[1].hsurf & 0x400) == 0 )
      {
        return ((__int64 (__fastcall *)(struct _SURFOBJ *, __int64, __int64, __int64, _DWORD *, _QWORD *))EngCopyBits)(
                 a1,
                 a3,
                 a4,
                 a6,
                 a5,
                 v25);
      }
      else
      {
        return (*((__int64 (__fastcall **)(struct _SURFOBJ *, __int64, __int64, __int64, _DWORD *, _QWORD *))a1->hdev
                + 165))(
                 a1,
                 a3,
                 a4,
                 a6,
                 a5,
                 v25);
      }
    }
  }
}
