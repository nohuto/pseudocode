/*
 * XREFs of ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x180031AF0
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800038F0 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     AssocElemCreateForClass @ 0x18003190C (AssocElemCreateForClass.c)
 * Callees:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x180003EF0 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocStarElement@@MEAAJXZ @ 0x18001B740 (-_InitSource@CAssocStarElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x18002E910 (-_InitSource@CAssocPerceivedElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x18002FD80 (-_InitSource@CAssocSystemExtElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180031280 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     sub_1800DB700 @ 0x1800DB700 (sub_1800DB700.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall CAssocShellElement::SetString(LPWSTR *this, const unsigned __int16 *a2)
{
  WCHAR *v2; // rbx
  __int64 v5; // rdx
  int v6; // r8d
  bool v7; // cf
  int result; // eax
  const unsigned __int16 **v9; // rdi
  __int64 (__fastcall *v10)(CAssocPerceivedElement *); // rbx

  v2 = (WCHAR *)(this + 3);
  if ( (int)sub_1800DB700((int)this + 24, 64, 0, (_DWORD)a2, 2147483646LL) < 0 )
  {
    result = SHStrDupW(a2, this + 1);
  }
  else
  {
    v7 = *v2 != 0;
    this[1] = v2;
    result = v7 ? 0 : 0x80070057;
  }
  if ( result >= 0 )
  {
    if ( *(this - 1) )
    {
      return 0;
    }
    else
    {
      v9 = (const unsigned __int16 **)(this - 4);
      v10 = (__int64 (__fastcall *)(CAssocPerceivedElement *))*((_QWORD *)*v9 + 11);
      if ( (char *)v10 == (char *)CAssocProgidElement::_InitSource )
      {
        result = CAssocProgidElement::_InitSource(v9);
      }
      else if ( v10 == CAssocSystemExtElement::_InitSource )
      {
        result = CAssocSystemExtElement::_InitSource((CAssocSystemExtElement *)v9);
      }
      else if ( v10 == CAssocPerceivedElement::_InitSource )
      {
        result = CAssocPerceivedElement::_InitSource((CAssocPerceivedElement *)v9);
      }
      else if ( v10 == CAssocApplicationElement::_InitSource )
      {
        result = CAssocApplicationElement::_InitSource((CAssocApplicationElement *)v9);
      }
      else if ( (char *)v10 == (char *)CAssocStarElement::_InitSource )
      {
        result = CAssocStarElement::_InitSource((CAssocStarElement *)v9, v5, v6);
      }
      else
      {
        result = v10((CAssocPerceivedElement *)v9);
      }
      if ( result == -2147024894 )
        return -2147023741;
    }
  }
  return result;
}
