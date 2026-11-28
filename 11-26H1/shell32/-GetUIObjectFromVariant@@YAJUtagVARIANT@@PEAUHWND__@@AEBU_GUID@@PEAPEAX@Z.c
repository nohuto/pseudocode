/*
 * XREFs of ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18055214C
 * Callers:
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x180552DEC (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x18017742C (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     VariantToIDList @ 0x180587110 (VariantToIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetUIObjectFromVariant(struct tagVARIANT *a1, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v7; // edi
  LONGLONG llVal; // rax
  IRecordInfo *v9; // xmm1_8
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 **); // rcx
  LPITEMIDLIST *v11; // rsi
  void *v12; // rcx
  int v13; // eax
  int v14; // ecx
  int v15; // ebx
  __int64 v16; // rax
  unsigned __int64 *v17; // r8
  int v18; // ebx
  _BYTE v20[18]; // [rsp+48h] [rbp-59h]
  __int128 v21; // [rsp+68h] [rbp-39h] BYREF
  __int64 v22; // [rsp+78h] [rbp-29h]
  void *v23; // [rsp+88h] [rbp-19h] BYREF
  unsigned __int64 v24; // [rsp+90h] [rbp-11h] BYREF
  __int64 *v25; // [rsp+98h] [rbp-9h] BYREF
  LPITEMIDLIST pidl; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+7h] BYREF
  int v28; // [rsp+B0h] [rbp+Fh] BYREF

  *a4 = 0LL;
  pidl = 0LL;
  v7 = VariantToIDList(a1, &pidl);
  if ( v7 < 0 )
  {
    if ( a1->vt == 16396 )
    {
      llVal = a1->llVal;
      if ( llVal )
      {
        v9 = *(IRecordInfo **)(llVal + 16);
        *(_OWORD *)&a1->vt = *(_OWORD *)llVal;
        a1->pRecInfo = v9;
      }
    }
    v25 = 0LL;
    if ( a1->vt == 9 )
    {
      v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 **))a1->llVal;
      if ( v10 )
      {
        if ( (**v10)(v10, &GUID_744129e0_cbe5_11ce_8350_444553540000, &v25) >= 0 )
        {
          v28 = 0;
          if ( !(*(unsigned int (__fastcall **)(__int64 *, int *))(*v25 + 56))(v25, &v28) && v28 )
          {
            v11 = 0LL;
            v23 = 0LL;
            v24 = 0LL;
            v7 = ULongLongMult(v28, 8uLL, &v24);
            if ( v7 >= 0 )
            {
              v13 = CTLocalAllocPolicy::Alloc(v12, 64, v24, &v23);
              v11 = (LPITEMIDLIST *)v23;
              v7 = v13;
            }
            if ( v7 >= 0 )
            {
              v14 = v28;
              v15 = 0;
              *(_WORD *)v20 = 3;
              v24 = 0LL;
              *(_OWORD *)&v20[2] = 0LL;
              *(_DWORD *)&v20[8] = 0;
              if ( v28 > 0 )
              {
                do
                {
                  v23 = 0LL;
                  v22 = 0LL;
                  v16 = *v25;
                  v21 = *(_OWORD *)v20;
                  if ( (*(int (__fastcall **)(__int64 *, __int128 *, void **))(v16 + 80))(v25, &v21, &v23) >= 0 && v23 )
                  {
                    v27 = 0LL;
                    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))v23)(
                           v23,
                           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                           &v27) >= 0 )
                    {
                      v17 = &v24;
                      if ( v15 )
                        v17 = 0LL;
                      (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64 *, LPITEMIDLIST *))(*(_QWORD *)v27 + 32LL))(
                        v27,
                        0LL,
                        v17,
                        &v11[v15]);
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                    }
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
                  }
                  v14 = v28;
                  *(_DWORD *)&v20[8] = ++v15;
                }
                while ( v15 < v28 );
                if ( v24 )
                {
                  v7 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, _QWORD, LPITEMIDLIST *, GUID *, _QWORD, void **))(*(_QWORD *)v24 + 80LL))(
                         v24,
                         a2,
                         (unsigned int)v28,
                         v11,
                         &GUID_0000010e_0000_0000_c000_000000000046,
                         0LL,
                         a4);
                  (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v24 + 16LL))(v24);
                  v14 = v28;
                }
              }
              v18 = 0;
              if ( v14 > 0 )
              {
                do
                  ILFree(v11[v18++]);
                while ( v18 < v28 );
              }
              LocalFree(v11);
            }
          }
          (*(void (__fastcall **)(__int64 *))(*v25 + 16))(v25);
        }
      }
    }
  }
  else
  {
    v7 = SHGetUIObjectFromFullPIDL(pidl, a2, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, a4);
    ILFree(pidl);
  }
  return (unsigned int)v7;
}
