/*
 * XREFs of ??_GCpu@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Cpu@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

Cpu *__fastcall Cpu::`scalar deleting destructor'(Cpu *this, const struct std::nothrow_t *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Cpu::~Cpu(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
