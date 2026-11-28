/*
 * XREFs of ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x180078ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x1800479F8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180048230 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::Register(
        CImmersiveSessionIdleDetector *this,
        struct IImmersiveSessionIdleNotification *a2,
        unsigned int *a3)
{
  int v3; // ebx
  char *v4; // rdi
  unsigned __int64 v6; // r9
  unsigned __int64 v8; // rsi
  unsigned __int64 i; // rcx
  _QWORD *v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rdx
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  *a3 = 0;
  v4 = (char *)this + 40;
  v6 = *((_QWORD *)this + 8);
  v8 = 5LL;
  if ( v6 >= 5 )
    goto LABEL_2;
  v17 = 0LL;
  v11 = 2 * v6;
  if ( !is_mul_ok(v6, 2uLL) )
    return (unsigned int)-2147024362;
  if ( v11 >= 5 )
  {
    v8 = 2 * v6;
    if ( v11 > 0xFFFFFFFE )
      v8 = 4294967294LL;
  }
  v17 = 0LL;
  if ( !is_mul_ok(v8, 8uLL) )
    return (unsigned int)-2147024362;
  v3 = CTCoAllocPolicy::Realloc((IMalloc *)&v17, (v8 * (unsigned __int128)8uLL) >> 64, *(void **)v4, 8 * v8, &v17);
  if ( v3 < 0 )
  {
LABEL_2:
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  else
  {
    *(_QWORD *)v4 = v17;
    *((_QWORD *)v4 + 3) = v8;
  }
  for ( i = 0LL; i < *((_QWORD *)v4 + 1); ++i )
  {
    v10 = (_QWORD *)(*(_QWORD *)v4 + 8 * i);
    if ( !*v10 )
    {
      if ( v10 )
        *v10 = a2;
      *a3 = i;
LABEL_16:
      ++*((_DWORD *)v4 + 8);
      ++*a3;
      (*(void (__fastcall **)(struct IImmersiveSessionIdleNotification *))(*(_QWORD *)a2 + 8LL))(a2);
      return (unsigned int)v3;
    }
  }
  v13 = *((_QWORD *)v4 + 1);
  v3 = 0;
  if ( v13 == *((_QWORD *)v4 + 3) )
    v3 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
           (__int64)v4,
           v13 + 1,
           a3);
  if ( v3 >= 0 )
  {
    v14 = *((_QWORD *)v4 + 1) + 1LL;
    v15 = *(_QWORD *)v4 - 8LL;
    *((_QWORD *)v4 + 1) = v14;
    v16 = (_QWORD *)(v15 + 8 * v14);
    if ( v16 )
      *v16 = a2;
    *a3 = *((_DWORD *)v4 + 2) - 1;
    goto LABEL_16;
  }
  return (unsigned int)v3;
}
