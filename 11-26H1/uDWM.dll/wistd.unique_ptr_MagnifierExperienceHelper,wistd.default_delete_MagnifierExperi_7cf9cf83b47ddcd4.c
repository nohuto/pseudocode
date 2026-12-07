/*
 * XREFs of ??1?$unique_ptr@VMagnifierExperienceHelper@@U?$default_delete@VMagnifierExperienceHelper@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CMagnifierControl::CMagnifierControl_::_1_::dtor$2
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall wistd::unique_ptr<MagnifierExperienceHelper,wistd::default_delete<MagnifierExperienceHelper>>::~unique_ptr<MagnifierExperienceHelper,wistd::default_delete<MagnifierExperienceHelper>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    operator delete(v1, (const struct std::nothrow_t *)0x80);
  }
}
