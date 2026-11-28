/*
 * XREFs of ?UnadviseImeComposition@CLinguisticAlternativeGenerator@@UEAAJK@Z @ 0x1803C74D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::UnadviseImeComposition(
        CLinguisticAlternativeGenerator *this,
        int a2)
{
  unsigned int v2; // edi
  int v3; // edx
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rsi
  _QWORD *v7; // rdx

  v2 = 0;
  if ( a2
    && (v3 = a2 - 1, v3 < *((_DWORD *)this + 50))
    && (v4 = v3, v5 = *((_QWORD *)this + 24), (v6 = *(_QWORD *)(v5 + 8 * v4)) != 0) )
  {
    if ( v4 < *((_QWORD *)this + 25) )
    {
      v7 = (_QWORD *)(v5 + 8 * v4);
      if ( v7 )
        *v7 = 0LL;
    }
    --*((_DWORD *)this + 56);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
