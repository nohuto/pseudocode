/*
 * XREFs of ?GetAllViews@CViewFramework@@UEAAJPEAPEAUVIEW@@PEAI@Z @ 0x18027AAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CViewFramework::GetAllViews(CViewFramework *this, struct VIEW **a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v7; // rdi
  int v8; // r8d
  __int64 v9; // rax
  char *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // xmm1_8

  v3 = 0;
  *a3 = 0;
  *a2 = 0LL;
  v7 = *((_QWORD *)this + 19);
  *a2 = 0LL;
  if ( is_mul_ok(v7, 0x58uLL) )
  {
    v8 = CTCoAllocPolicy::Alloc(this, 1, 88 * v7, (void **)a2);
    if ( v8 >= 0 )
    {
      *a3 = v7;
      if ( v7 )
      {
        v9 = 0LL;
        do
        {
          v10 = (char *)*a2;
          ++v3;
          v11 = 88 * v9;
          v12 = *((_QWORD *)this + 18);
          *(_OWORD *)&v10[v11] = *(_OWORD *)(v12 + v11);
          *(_OWORD *)&v10[v11 + 16] = *(_OWORD *)(v12 + v11 + 16);
          *(_OWORD *)&v10[v11 + 32] = *(_OWORD *)(v12 + v11 + 32);
          *(_OWORD *)&v10[v11 + 48] = *(_OWORD *)(v12 + v11 + 48);
          *(_OWORD *)&v10[v11 + 64] = *(_OWORD *)(v12 + v11 + 64);
          v13 = *(_QWORD *)(v12 + v11 + 80);
          v9 = v3;
          *(_QWORD *)&v10[v11 + 80] = v13;
        }
        while ( v3 < v7 );
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v8;
}
