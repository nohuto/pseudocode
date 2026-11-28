/*
 * XREFs of ?Next@?$CEnumAny@UIEnumStartMenuItem@@U_tagSTARTMENUITEM@@@@UEAAJKPEAU_tagSTARTMENUITEM@@PEAK@Z @ 0x1800FA560
 * Callers:
 *     <none>
 * Callees:
 *     ?_Next@CEnumStartMenuItem@@EEAAHPEAU_tagSTARTMENUITEM@@@Z @ 0x1800FA670 (-_Next@CEnumStartMenuItem@@EEAAHPEAU_tagSTARTMENUITEM@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CEnumAny<IEnumStartMenuItem,_tagSTARTMENUITEM>::Next(
        CEnumStartMenuItem *this,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(CEnumStartMenuItem *__hidden, struct _tagSTARTMENUITEM *); // r15
  int v11; // eax

  v7 = 0;
  v9 = 0;
  memset_0(a3, 0, 72LL * a2);
  if ( a2 )
  {
    do
    {
      v10 = *(__int64 (__fastcall **)(CEnumStartMenuItem *__hidden, struct _tagSTARTMENUITEM *))(*(_QWORD *)this + 64LL);
      if ( v10 == CEnumStartMenuItem::_Next )
        v11 = CEnumStartMenuItem::_Next(this, (struct _tagSTARTMENUITEM *)&a3[72 * v9]);
      else
        v11 = v10(this, (struct _tagSTARTMENUITEM *)&a3[72 * v9]);
      if ( !v11 )
        break;
      ++*((_DWORD *)this + 3);
      ++v9;
    }
    while ( v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v7) = a2 != v9;
  return v7;
}
