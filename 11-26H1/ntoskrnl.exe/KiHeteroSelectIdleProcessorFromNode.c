/*
 * XREFs of KiHeteroSelectIdleProcessorFromNode
 * Callers:
 *     KiDeferredReadySingleThread
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KiHeteroSelectIdleProcessorFromSubNode
 *     KiIsQosGroupingClass
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KiHeteroSelectIdleProcessorFromNode(__int64 a1, __int16 *a2, __int64 a3, _WORD *a4, __int64 a5)
{
  size_t v5; // rdi
  __int64 result; // rax
  int v9; // edx
  int v10; // ebx
  __int64 v11; // rax
  size_t v12; // r14
  void *v13; // rsp
  __int64 v14; // rax
  int *p_Destination; // r12
  unsigned __int64 v16; // rax
  void *v17; // rsp
  void *v18; // rsp
  int v19; // eax
  __int64 v20; // rcx
  __int16 v21; // ax
  unsigned int v22; // r15d
  int v23; // r13d
  unsigned int v24; // r12d
  unsigned __int8 v25; // r11
  unsigned int v26; // r8d
  __int64 v27; // rcx
  unsigned int v28; // r9d
  unsigned __int8 v29; // r10
  __int64 v30; // r15
  unsigned int Destination; // [rsp+30h] [rbp+0h] BYREF
  int *v32; // [rsp+38h] [rbp+8h]
  int *v33; // [rsp+40h] [rbp+10h]
  __int16 *v34; // [rsp+48h] [rbp+18h]
  _WORD *v35; // [rsp+50h] [rbp+20h]
  __int64 v36; // [rsp+58h] [rbp+28h]
  __int64 v37; // [rsp+60h] [rbp+30h]

  v5 = *((unsigned int *)a2 + 12);
  v35 = a4;
  v36 = a3;
  v34 = a2;
  v37 = a1;
  if ( !(_DWORD)v5 )
  {
    return 0LL;
  }
  if ( (_DWORD)v5 != 1 )
  {
    v9 = 8;
    v10 = (a5 == -4 || !KiIsQosGroupingClass(*(_DWORD *)(a5 + 4)))
       && (KiVelocityFlags & 0x800000) != 0
       && ((unsigned __int8)v9 & (_BYTE)a2[5]) != 0;
    v11 = v5 + 15;
    v12 = v5;
    if ( v5 + 15 < v5 )
    {
      v11 = 0xFFFFFFFFFFFFFF0LL;
    }
    v13 = alloca(v11 & 0xFFFFFFFFFFFFFFF0uLL);
    v14 = v5 + 15;
    p_Destination = (int *)&Destination;
    v32 = (int *)&Destination;
    if ( v5 + 15 < v5 )
    {
      v14 = 0xFFFFFFFFFFFFFF0LL;
    }
    v16 = v14 & 0xFFFFFFFFFFFFFFF0uLL;
    v17 = alloca(v16);
    v18 = alloca(v16);
    if ( (unsigned int)(*(_DWORD *)(a5 + 12) - 3) > 1 )
    {
      v9 = 0;
    }
    v19 = *(unsigned __int8 *)(a5 + 16);
    v33 = (int *)&Destination;
    RtlCopyVolatileMemory(
      &Destination,
      (const volatile void *)(*((_QWORD *)a2 + 10) + (unsigned int)(*((_DWORD *)a2 + 10) * (v19 + v9))),
      v5);
    v20 = *(_QWORD *)(a3 + 192);
    v21 = *a2;
    v22 = *(_DWORD *)(a3 + 36);
    Destination = v22;
    if ( *(_WORD *)(v20 + 138) == v21 )
    {
      v23 = *(unsigned __int16 *)(v20 + 142);
    }
    else
    {
      v23 = 0xFFFF;
    }
    while ( 2 )
    {
      memset_0(p_Destination, 0, v12);
      v24 = 0;
LABEL_23:
      if ( v24 < (unsigned int)v5 )
      {
        v25 = 0;
        v26 = 0;
        v27 = 0LL;
        v28 = 0xFFFF;
        while ( 1 )
        {
          if ( !*((_BYTE *)v32 + v27) )
          {
            v29 = *((_BYTE *)v33 + v27);
            if ( v28 == 0xFFFF || v29 > v25 )
            {
              v26 = 1;
            }
            else
            {
              if ( v29 != v25 )
              {
                goto LABEL_35;
              }
              ++v26;
              if ( (_DWORD)v27 != v23 && (v28 == v23 || v22 % v26) )
              {
                goto LABEL_35;
              }
            }
            v28 = v27;
            v25 = *((_BYTE *)v33 + v27);
          }
LABEL_35:
          v27 = (unsigned int)(v27 + 1);
          if ( (unsigned int)v27 >= (unsigned int)v5 )
          {
            v12 = v5;
            v30 = v28;
            result = KiHeteroSelectIdleProcessorFromSubNode(
                       v37,
                       *(_QWORD *)(*((_QWORD *)v34 + 4) + 8LL * v28),
                       v36,
                       v35,
                       a5,
                       v10);
            if ( result )
            {
              return result;
            }
            ++v24;
            *((_BYTE *)v32 + v30) = 1;
            v22 = Destination;
            goto LABEL_23;
          }
        }
      }
      if ( v10 > *(_DWORD *)(a5 + 20) )
      {
        p_Destination = v32;
        --v10;
        continue;
      }
      return 0LL;
    }
  }
  return KiHeteroSelectIdleProcessorFromSubNode(a1, **((_QWORD **)a2 + 4), a3, a4, a5, 0);
}
