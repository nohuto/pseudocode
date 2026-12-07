/*
 * XREFs of ?SetDTEThread@tagTERMINAL@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall tagTERMINAL::SetDTEThread(tagTERMINAL *this)
{
  __int64 v1; // rdx

  v1 = **((_QWORD **)this + 2);
  *(_DWORD *)this |= 4u;
  *((_QWORD *)this + 8) = v1;
}
