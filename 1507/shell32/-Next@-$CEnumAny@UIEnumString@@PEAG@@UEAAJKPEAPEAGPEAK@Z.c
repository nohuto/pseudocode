/*
 * XREFs of ?Next@?$CEnumAny@UIEnumString@@PEAG@@UEAAJKPEAPEAGPEAK@Z @ 0x1800FA7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Next@CEnumString@@EEAAHPEAPEAG@Z @ 0x1800FA8A0 (-_Next@CEnumString@@EEAAHPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CEnumAny<IEnumString,unsigned short *>::Next(
        CEnumString *this,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(CEnumString *__hidden, unsigned __int16 **); // r15
  int v11; // eax

  v7 = 0;
  v9 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      v10 = *(__int64 (__fastcall **)(CEnumString *__hidden, unsigned __int16 **))(*(_QWORD *)this + 64LL);
      if ( v10 == CEnumString::_Next )
        v11 = CEnumString::_Next(this, (unsigned __int16 **)&a3[8 * v9]);
      else
        v11 = v10(this, (unsigned __int16 **)&a3[8 * v9]);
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
