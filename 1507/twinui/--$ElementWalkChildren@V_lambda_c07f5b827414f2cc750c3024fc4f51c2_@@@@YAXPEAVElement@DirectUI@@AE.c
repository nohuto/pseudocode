/*
 * XREFs of ??$ElementWalkChildren@V_lambda_c07f5b827414f2cc750c3024fc4f51c2_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_c07f5b827414f2cc750c3024fc4f51c2_@@@Z @ 0x18048D654
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18049154C (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall ElementWalkChildren<_lambda_c07f5b827414f2cc750c3024fc4f51c2_>(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 Children; // rdi
  __int64 v3; // rax
  DirectUI::Value *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v4 = 0LL;
  Children = DirectUI::Element::GetChildren(a1, &v4);
  if ( Children )
  {
    while ( v1 < (*(_DWORD *)Children & 0xFFFFFFFu) )
    {
      if ( (*(_DWORD *)Children & 0x10000000) != 0 )
        v3 = *(_QWORD *)(Children + 8);
      else
        v3 = Children + 8;
      DUIStopPVLAnimation(*(_QWORD *)(v3 + 8LL * v1++), 2LL);
    }
  }
  CValuePtr::Release(&v4);
}
