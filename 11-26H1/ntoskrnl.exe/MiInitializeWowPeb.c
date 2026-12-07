/*
 * XREFs of MiInitializeWowPeb
 * Callers:
 *     MmCreatePeb
 * Callees:
 *     MiCreatePebOrTeb
 *     MiModeCopyExceptionFilterEx
 *     MiSectionControlArea
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall MiInitializeWowPeb(_QWORD *a1, __int64 a2)
{
  _WORD *v4; // rsi
  int v5; // ecx
  __int64 result; // rax
  _DWORD *v7; // r13
  bool v9; // al
  volatile void *v10; // rdx
  volatile void *v11; // r15
  volatile void *v12; // r12
  _DWORD *v13; // rcx
  char v14; // al
  __int64 v15; // rcx
  unsigned __int64 v17; // rax
  volatile void *v18; // [rsp+20h] [rbp-98h]
  volatile void *v19; // [rsp+28h] [rbp-90h]
  volatile void *v20; // [rsp+30h] [rbp-88h]
  volatile void *v21; // [rsp+38h] [rbp-80h]
  volatile void *v22; // [rsp+40h] [rbp-78h]
  volatile void *v23; // [rsp+48h] [rbp-70h]
  volatile void *v24; // [rsp+50h] [rbp-68h]
  volatile void *v25; // [rsp+58h] [rbp-60h]
  volatile void *v26; // [rsp+60h] [rbp-58h]
  volatile void *v27; // [rsp+68h] [rbp-50h]
  volatile void *v28; // [rsp+70h] [rbp-48h]
  volatile void *v29; // [rsp+78h] [rbp-40h]
  volatile void *v30; // [rsp+80h] [rbp-38h]
  volatile void *Source; // [rsp+C8h] [rbp+10h] BYREF
  volatile void *v32; // [rsp+D0h] [rbp+18h]
  volatile void *v33; // [rsp+D8h] [rbp+20h]

  Source = 0LL;
  v4 = (_WORD *)(a2 + 1772);
  if ( *(_QWORD *)(a2 + 784) && (*v4 == 332 || *v4 == 452 ? (v14 = 1) : (v14 = 0), v14) )
  {
    v15 = *(_QWORD *)(a2 + 680);
    if ( !v15 || (*(_DWORD *)(MiSectionControlArea(v15) + 56) & 0x20) == 0 )
    {
      return 3221225477LL;
    }
    v5 = 1;
  }
  else
  {
    v5 = 2;
  }
  result = MiCreatePebOrTeb(v5, a2, (unsigned __int64 *)&Source);
  if ( (int)result >= 0 )
  {
    v7 = Source;
    **(_QWORD **)(a2 + 784) = Source;
    if ( *(_QWORD *)(a2 + 784) )
    {
      if ( *v4 == 332 || *v4 == 452 )
      {
        v17 = a1[6];
        if ( v17 > 0x40000000 )
        {
          v17 = 0x100000LL;
          a1[6] = 0x100000LL;
        }
        if ( a1[7] > v17 )
        {
          a1[7] = 0x2000LL;
        }
      }
    }
    v9 = 0;
    if ( *(_QWORD *)(a2 + 784) )
    {
      if ( *v4 == 332 || *v4 == 452 )
      {
        v9 = 1;
      }
    }
    v10 = (char *)a1 + 28;
    v11 = a1 + 5;
    v12 = (char *)a1 + 36;
    Source = (char *)a1 + 42;
    v32 = a1 + 6;
    v33 = a1 + 7;
    v18 = (char *)a1 + 76;
    v19 = (char *)a1 + 4;
    v20 = a1 + 1;
    v21 = (char *)a1 + 12;
    v22 = a1 + 14;
    v23 = (char *)a1 + 113;
    v24 = a1 + 15;
    v25 = a1 + 19;
    v26 = a1 + 16;
    v27 = (char *)a1 + 130;
    v28 = (char *)a1 + 132;
    v29 = a1 + 17;
    v30 = a1 + 18;
    if ( v9 )
    {
      RtlCopyToUser(v7 + 41, v10, 4uLL);
      RtlCopyToUser(v7 + 42, a1 + 4, 4uLL);
      RtlCopyToUser(v7 + 43, v11, 2uLL);
      RtlCopyToUser(v7 + 44, v12, 4uLL);
      RtlCopyToUser((char *)v7 + 174, Source, 2uLL);
      RtlCopyToUser(v7 + 30, v32, 4uLL);
      RtlCopyToUser(v7 + 31, v33, 4uLL);
      RtlCopyToUser(v7 + 117, v18, 4uLL);
      RtlCopyToUser(v7 + 45, v19, 4uLL);
      RtlCopyToUser(v7 + 46, v20, 4uLL);
      RtlCopyToUser(v7 + 47, v21, 4uLL);
      RtlCopyToUser(v7, v22, 1uLL);
      RtlCopyToUser((char *)v7 + 3, v23, 1uLL);
      RtlCopyToUser(v7 + 1, v24, 4uLL);
      RtlCopyToUser(v7 + 2, v25, 4uLL);
      RtlCopyToUser(v7 + 138, v26, 2uLL);
      RtlCopyToUser((char *)v7 + 554, v27, 2uLL);
      RtlCopyToUser(v7 + 139, v28, 2uLL);
      RtlCopyToUser(v7 + 284, v29, 4uLL);
      RtlCopyToUser(v7 + 285, v30, 4uLL);
      RtlCopyToUser(v7 + 26, &NtGlobalFlag, 4uLL);
      RtlCopyToUser(v7 + 286, &NtGlobalFlag2, 4uLL);
      RtlCopyToUser(v7 + 28, &qword_140E2D9D0, 8uLL);
      RtlCopyToUser(v7 + 130, &dword_140FC0228, 4uLL);
      RtlCopyToUser(v7 + 32, &qword_140FC0238, 4uLL);
      RtlCopyToUser(v7 + 33, &qword_140FC0230, 4uLL);
      v13 = v7 + 25;
    }
    else
    {
      RtlCopyToUser(v7 + 70, v10, 4uLL);
      RtlCopyToUser(v7 + 71, a1 + 4, 4uLL);
      RtlCopyToUser(v7 + 72, v11, 2uLL);
      RtlCopyToUser(v7 + 73, v12, 4uLL);
      RtlCopyToUser((char *)v7 + 290, Source, 2uLL);
      RtlCopyToUser(v7 + 50, v32, 8uLL);
      RtlCopyToUser(v7 + 52, v33, 8uLL);
      RtlCopyToUser(v7 + 176, v18, 4uLL);
      RtlCopyToUser(v7 + 74, v19, 4uLL);
      RtlCopyToUser(v7 + 75, v20, 4uLL);
      RtlCopyToUser(v7 + 76, v21, 4uLL);
      RtlCopyToUser(v7, v22, 1uLL);
      RtlCopyToUser((char *)v7 + 3, v23, 1uLL);
      RtlCopyToUser(v7 + 2, v24, 8uLL);
      RtlCopyToUser(v7 + 4, v25, 8uLL);
      RtlCopyToUser(v7 + 211, v26, 2uLL);
      RtlCopyToUser((char *)v7 + 846, v27, 2uLL);
      RtlCopyToUser(v7 + 212, v28, 2uLL);
      RtlCopyToUser(v7 + 494, v29, 8uLL);
      RtlCopyToUser(v7 + 496, v30, 4uLL);
      RtlCopyToUser(v7 + 47, &NtGlobalFlag, 4uLL);
      RtlCopyToUser(v7 + 497, &NtGlobalFlag2, 4uLL);
      RtlCopyToUser(v7 + 48, &qword_140E2D9D0, 8uLL);
      RtlCopyToUser(v7 + 198, &dword_140FC0228, 4uLL);
      RtlCopyToUser(v7 + 54, &qword_140FC0238, 8uLL);
      RtlCopyToUser(v7 + 56, &qword_140FC0230, 8uLL);
      v13 = v7 + 46;
    }
    RtlWriteULongToUser(v13, KeNumberProcessors_0);
    return 0LL;
  }
  return result;
}
